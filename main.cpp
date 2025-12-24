using namespace std;
#include <cmath>
#include <string>
#include <iostream>
#include <SDL2/SDL.h>
#include <SDL2/SDL_image.h>
#include <SDL2/SDL_ttf.h>
#include <SDL2/SDL2_gfx.h>
#include <windows.h>
#include <vector>
#include <ctime>
#include <SDL2/SDL_mixer.h>
#include <SDL2/SDL_ttf.h>
#include <algorithm>
#include <fstream>


#define W 1200
#define H 800
#define L_g 800
#define H_g 720

SDL_Window* window = SDL_CreateWindow("SDL2 Window", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, W, H, SDL_WINDOW_SHOWN);
SDL_Renderer* m_renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
SDL_Texture* texture;
SDL_Surface* imageSurface;


//*******************structs*********************
struct ball
{
    bool exist;
    int r, g, b, a=255;
    bool is_seen=false;
    bool connect=false;
    bool dropping=false;
    bool earthed=false;
    bool ice=false;
    bool clock=false;
};
struct UserData {
    std::string username;
    long long int score1;
    long long int score2;//score 1 normal           score 2 time        score 3 infinity
    long long  int score3;
    int tem=-1;
};
//image_resources********************

SDL_Texture* background_t = nullptr;
SDL_Rect background_r;

SDL_Texture* frame_t = nullptr;
SDL_Rect frame_r;

SDL_Texture* canon_t = nullptr;
SDL_Rect canon_r;

SDL_Texture* cloud_t = nullptr;
SDL_Rect cloud_r;

SDL_Texture* laser_t = nullptr;
SDL_Rect laser_r;

SDL_Texture* bubble_t = nullptr;
SDL_Rect bubble_r;

SDL_Texture* ice_t = nullptr;
SDL_Rect ice_r;

SDL_Texture* clock_icon_t = nullptr;
SDL_Rect clock_icon_r;

SDL_Texture* snowy_background_t = nullptr;
SDL_Rect snowy_background_r;

SDL_Texture* jellyfish_t = nullptr;
SDL_Rect jellyfish_r;

SDL_Texture* multi_color_t = nullptr;
SDL_Rect multi_color_r;

SDL_Texture* score_board_t = nullptr;
SDL_Rect score_board_r;

SDL_Texture* final_score_t = nullptr;
SDL_Rect final_score_r;

SDL_Texture* setting_t = nullptr;
SDL_Rect setting_r;

SDL_Texture* darken_cloud_t = nullptr;
SDL_Rect darken_cloud_r;

SDL_Texture* bob_setting_t = nullptr;
SDL_Rect bob_setting_r;

SDL_Texture* patrik_setting_t = nullptr;
SDL_Rect patrik_setting_r;

SDL_Texture* mrkrabs_setting_t = nullptr;
SDL_Rect mrkrabs_setting_r;

SDL_Texture* plankton_setting_t = nullptr;
SDL_Rect plankton_setting_r;

SDL_Texture* gary_setting_t = nullptr;
SDL_Rect gary_setting_r;

SDL_Texture* oktapus_setting_t = nullptr;
SDL_Rect oktapus_setting_r;

SDL_Texture* setting_bar_off_t = nullptr;
SDL_Rect setting_bar_off_r;

SDL_Texture* setting_bar_on_t = nullptr;
SDL_Rect setting_bar_on_r;

SDL_Texture* filler_t = nullptr;
SDL_Rect filler_r;

SDL_Texture* back_buttom_t = nullptr;
SDL_Rect back_buttom_r;

SDL_Texture* exit_buttom_t = nullptr;
SDL_Rect exit_buttom_r;

SDL_Texture* loading_icon_t = nullptr;
SDL_Rect loading_icon_r;
//***************************************************************************************************************************
//***************************************************************************************************************************
//***************************************************************************************************************************
//***************************************************************************************************************************
SDL_Texture* z0_t = nullptr;
SDL_Rect z0_r;

SDL_Texture* z1_t = nullptr;
SDL_Rect z1_r;

SDL_Texture* z2_t = nullptr;
SDL_Rect z2_r;

SDL_Texture* z3_t = nullptr;
SDL_Rect z3_r;

SDL_Texture* z4_t = nullptr;
SDL_Rect z4_r;

SDL_Texture* z5_t = nullptr;
SDL_Rect z5_r;
SDL_Surface* imageSurface0 = IMG_Load("0.png");
SDL_Surface* imageSurface1 = IMG_Load("1.png");
SDL_Surface* imageSurface2 = IMG_Load("2.png");
SDL_Surface* imageSurface3 = IMG_Load("3.png");
SDL_Surface* imageSurface4 = IMG_Load("4.png");
SDL_Surface* imageSurface5 = IMG_Load("5.png");
SDL_Surface* imageSurface7_1 = IMG_Load("7-1.png");
SDL_Surface* imageSurface70 = IMG_Load("70.png");
SDL_Surface* imageSurface71 = IMG_Load("71.png");
SDL_Surface* imageSurface72 = IMG_Load("72.png");
SDL_Surface* imageSurface73 = IMG_Load("73.png");
SDL_Surface* imageSurface74 = IMG_Load("74.png");
SDL_Surface* imageSurface75 = IMG_Load("75.png");
SDL_Surface* imageSurface8 = IMG_Load("8.png");
SDL_Surface* imageSurface9_1 = IMG_Load("9-1.png");
SDL_Surface* imageSurface90 = IMG_Load("90.png");
SDL_Surface* imageSurface91 = IMG_Load("91.png");
SDL_Surface* imageSurface92 = IMG_Load("92.png");
SDL_Surface* imageSurface93 = IMG_Load("93.png");
SDL_Surface* imageSurface94 = IMG_Load("94.png");
SDL_Surface* imageSurface95 = IMG_Load("95.png");
SDL_Surface* imageSurface10 = IMG_Load("10.png");
SDL_Surface* imageSurface11 = IMG_Load("11.png");
SDL_Surface* imageSurface11_1 = IMG_Load("11-1.png");
SDL_Surface* imageSurface110 = IMG_Load("110.png");
SDL_Surface* imageSurface111 = IMG_Load("111.png");
SDL_Surface* imageSurface112 = IMG_Load("112.png");
SDL_Surface* imageSurface01_0 = IMG_Load("01_0.png");
SDL_Surface* imageSurface01_20 = IMG_Load("01_20.png");
SDL_Surface* imageSurface01_40 = IMG_Load("01_40.png");
SDL_Surface* imageSurface01_60 = IMG_Load("01_60.png");
SDL_Surface* imageSurface01_80 = IMG_Load("01_80.png");
SDL_Surface* imageSurface01_100 = IMG_Load("01_100.png");
SDL_Surface* imageSurface02_0 = IMG_Load("02_0.png");
SDL_Surface* imageSurface02_20 = IMG_Load("02_20.png");
SDL_Surface* imageSurface02_40 = IMG_Load("02_40.png");
SDL_Surface* imageSurface02_60 = IMG_Load("02_60.png");
SDL_Surface* imageSurface02_80 = IMG_Load("02_80.png");
SDL_Surface* imageSurface02_100 = IMG_Load("02_100.png");
SDL_Surface* imageSurface03_0 = IMG_Load("03_0.png");
SDL_Surface* imageSurface03_20 = IMG_Load("03_20.png");
SDL_Surface* imageSurface03_40 = IMG_Load("03_40.png");
SDL_Surface* imageSurface03_60 = IMG_Load("03_60.png");
SDL_Surface* imageSurface03_80 = IMG_Load("03_80.png");
SDL_Surface* imageSurface03_100 = IMG_Load("03_100.png");
SDL_Surface* imageSurface600 = IMG_Load("600.png");
SDL_Surface* imageSurface700 = IMG_Load("700.png");


//*****************text************************


SDL_Event event_menu;


//*****************some global var**************
clock_t time_counter;
clock_t time_counter_bomb;
clock_t time_counter_laser;
clock_t time_counter_earthquake;
clock_t time_counter_ice;
clock_t time_counter_clock;
clock_t time_counter_pause;
clock_t time_counter_game;
clock_t time_counter_change_ball;
clock_t time_counter_setting;



clock_t start;
clock_t start_bomb;
clock_t start_laser;
clock_t start_earthquake;
clock_t start_ice;
clock_t start_clock;
clock_t start_pause;
clock_t start_game;
clock_t start_change_ball;
clock_t start_setting;

clock_t temp;


int rad=40;
int balls_in_row=L_g/rad;
int balls_in_coll=H_g/rad;

ball default_ball;
vector<vector<ball>> map(15, vector<ball> (20, default_ball));
vector<ball> new_blank_row;

double x_click, y_click;


double x_canon=W/2, y_canon=H_g;

double x_mouse, y_mouse;
double V=10;
double Vx, Vy;
double x_fireball=x_canon, y_fireball=y_canon;

int index_i, index_j;
ball def_ball;
ball next_ball;
int seq_number=0;
double score=0;
int character=1;                 //0:bob     1:patric   2:oktapus    3:mrkrabs    4:plankton   5:gary
int mode=-1;                      //0: noraml         1:timelimited      2:infinity
int time_limit=500;
double sound_effect_volume=MIX_MAX_VOLUME;
double sound_theme_volume=MIX_MAX_VOLUME;
int balls_in_ground=0;
int final_score=0;

//***************************************************************************************************************************
//***************************************************************************************************************************
//***************************************************************************************************************************
//***************************************************************************************************************************
const std::string filename = "userdata.txt";
int count1;
int volom = 100;
const int MAX_USERS = 8;
string text="";
UserData users[MAX_USERS];



//********************keys************************

bool game_running=true;
bool got_collapse= false;
bool click=false;
bool pause=false;
bool got_blured=false;
bool change_ball=false;
bool lost=false;
bool dropping_balls=false;
bool earthquake=false;
bool music=true;
bool ice=false;
bool clock_seen=false;
bool win=false;
bool setting=false;
bool change_ball_limit=false;
bool sound_effect_playing=true;
bool theme_playing=true;




//*****************voices*********************

Mix_Chunk* sound_exp= nullptr;
Mix_Chunk* sound_allert= nullptr;
Mix_Chunk* sound_coll = nullptr;
Mix_Chunk* sound_blow = nullptr;
Mix_Chunk* sound_falling = nullptr;
Mix_Chunk* sound_laser = nullptr;
Mix_Chunk* sound_earthquake= nullptr;
Mix_Chunk* spongebob_music= nullptr;
Mix_Chunk* game_over= nullptr;
Mix_Chunk* ticking= nullptr;
Mix_Chunk* few_moments= nullptr;
Mix_Chunk* one_hour= nullptr;
Mix_Chunk* two_hour= nullptr;
Mix_Chunk* two_thousand= nullptr;
Mix_Chunk* win_sound= nullptr;
Mix_Chunk* times_up= nullptr;

//*****************fonts*******************
TTF_Font* font1;
//*****************prototypes***********************
void color_ball(ball &ball,const string color, bool exist);
int check_status();
void get_new_line();
void draw_map();
double tan();
void moving_ball();
double len(int x1, int y1, int x2, int y2);
double h(int x1, int y1, int x2, int y2, int x3, int y3);
void blur_screen();
void search_for_seq(int indexx, int indexy);
void init_is_seen(int indexx, int indexy);
void do_if_makes_string(int indexx, int indexy);
void gen_randball(ball &ball);
void connect_balls(int indexx, int indexy);
void draw_screen();
void explotion(int indexx, int indexy);
void renderImage(const char* imagePath, double x, double y, double width, double height);
bool buttom_click(double x, double y, double wid, double high);
void powerbar();
void pause_menu();
void lost_menu();
void win_menu();
void screen_always_play();
void draw(SDL_Renderer* m_renderer, SDL_Texture* m_img, SDL_Rect img_rect, int x, int y, int w, int h);
void maintain_v ();
void make_rush(int x);
void record_time(clock_t x);
void set_to_zero();
void do_if_multicolor(int indexx, int indexy);
void canons_drawing();
void next_ball_drawer();
void falling_balls();
void textRGBA_score(int x, int y, const char* text,int f_size,int r, int g, int b, int a);
void show_score();
void setting_show();
void play_main_music();
void check_for_end();
void game();
void exit_everything();


void window_color(SDL_Renderer *Renderer, int R, int G, int B);
void rect(SDL_Renderer *Renderer, int x,int y,int w,int h,int R, int G, int B, int fill_boolian );
void ellipse(SDL_Renderer *Renderer, int x, int y, int Radius1, int Radius2, int R, int G, int B, int fill_boolian);
void my_line(SDL_Renderer *Renderer, int x_1, int y_1, int L,double theta,int widht, int R, int G, int B );
void menu1(SDL_Renderer *Renderer);
void menugame(SDL_Renderer *Renderer);
void menutazimat (SDL_Renderer* Renderer);
void jadval(SDL_Renderer* Renderer);
void updateUserData(const std::string& filename, const std::string& username, int newScore1, int newScore2, int newScore3,int& count);
void writeUserDataToFile(const std::string& filename, int count);
int readUserDataFromFile(const std::string& filename);
void playmusic(SDL_Renderer* Renderer, int x , int n);
void textRGBA1(SDL_Renderer *renderer, int x, int y,int w,int l, const char *text,  int fontSize, Uint8 R, Uint8 G, Uint8 B, Uint8 A) ;
void menuusre (SDL_Renderer* Renderer);
void testuser (SDL_Renderer* Renderer);
void old_and_new_acunte  (SDL_Renderer* Renderer);
void tem_menu (SDL_Renderer* Renderer);
void chang_tem_menu (SDL_Renderer* Renderer);
void  modegame (SDL_Renderer* Renderer);
int iaaaa(const std::string& username);
int ibbbb(const std::string& username);
void draw(SDL_Renderer* m_renderer, SDL_Texture* m_img, SDL_Rect img_rect, int x, int y, int w, int h);
void sound_seting(SDL_Renderer* Renderer);






//*****************implementation*******************
void draw_map()
{
    for (int i=14; i>=0; i--)
    {
        for (int j=0; j<20; j++)
        {
            if (!map[i][j].exist)
                continue;
            balls_in_ground++;
            if (map[i][j].r==20 and
                map[i][j].g==20 and
                map[i][j].b==20)
            {
                draw(m_renderer, jellyfish_t, jellyfish_r, (W - L_g) / 2 + j * rad - 2, i * rad - 2, rad + 4, rad + 4);
            }
            else
            {
                filledCircleRGBA(m_renderer, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad, rad/2,
                                 map[i][j].r, map[i][j].g, map[i][j].b, map[i][j].a);
                draw(m_renderer, bubble_t, bubble_r, (W - L_g) / 2 + j * rad - 2, i * rad - 2, rad + 4, rad + 4);
            }
            if (map[i][j].ice)
                draw(m_renderer, ice_t, ice_r, (W - L_g) / 2 + j * rad - 2, i * rad - 2, rad + 4, rad + 4);
            if (map[i][j].clock)
                draw(m_renderer, clock_icon_t, clock_icon_r, (W - L_g) / 2 + j * rad, i * rad, rad , rad);
        }
    }
}
void get_new_line()
{
    vector<ball> new_row;
    ball new_ball;
    int random_number=rand()%5;
    switch (random_number) {
        case 0:
        {
            for (int i=0; i<20; i++)
            {
                if (i%4==0)
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
                else if(i%4==1 or i%4==2)
                {
                    color_ball(new_ball, "blue1", true);
                    new_row.push_back(new_ball);
                }
                else
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
            }
            break;
        }
        case 1:
        {
            for (int i=0; i<20; i++)
            {
                if (i%4==0)
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
                else if (i%4==1)
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
                else if (i%4==2 or i%4==3)
                {
                    color_ball(new_ball, "purple1", true);
                    new_row.push_back(new_ball);
                }
            }
            break;
        }
        case 2:
        {
            for (int i=0; i<20; i++)
            {
                if (i%5==0)
                {
                    color_ball(new_ball, "black", true);
                    new_row.push_back(new_ball);
                }
                else if (i%5==1 or i%5==2)
                {
                    color_ball(new_ball, "purple2", true);
                    new_row.push_back(new_ball);
                }
                else if (i%5==3)
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
                else if (i%5==4)
                {
                    color_ball(new_ball, "blue2", true);
                    new_row.push_back(new_ball);
                }
            }
            break;
        }
        case 3:
        {
            for (int i=0; i<20; i++)
            {
                if (i%5==0 or i%5==1)
                {
                    color_ball(new_ball, "pink", true);
                    new_row.push_back(new_ball);
                }

                else if (i%5==2 or i%5==3)
                {
                    color_ball(new_ball, "purple1", true);
                    new_row.push_back(new_ball);
                }
                else if (i%5==4)
                {
                    color_ball(new_ball, "", false);
                    new_row.push_back(new_ball);
                }
            }
            break;
        }
        case 4:
        {
            for (int i=0; i<20; i++)
            {
                if (i%4==0 or i%4==1)
                {
                    color_ball(new_ball, "blue1", true);
                    new_row.push_back(new_ball);
                }

                else if (i%4==2 or i%4==3)
                {
                    color_ball(new_ball, "black", true);
                    new_row.push_back(new_ball);
                }
            }
            break;
        }

    }

    map.pop_back();
    map.insert(map.begin(), new_row);
}
void color_ball(ball &ball,const string color, bool exist)
{
    ball.exist=exist;
    if (!exist)
    {
        ball.r=1;
        ball.g=1;
        ball.b=1;
        ball.a=0;
        return;
    }
    if (color=="pink")
    {
        ball.r=233;
        ball.g=51;
        ball.b=145;
        ball.a=255;
    }
    if (color=="purple1")
    {
        ball.r=129;
        ball.g=32;
        ball.b=102;
        ball.a=255;
    }
    if (color=="purple2")
    {
        ball.r=224;
        ball.g=182;
        ball.b=255;
        ball.a=255;
    }
    if (color=="blue1")
    {
        ball.r=0;
        ball.g=63;
        ball.b=212;
        ball.a=255;
    }
    if (color=="blue2")
    {
        ball.r=0;
        ball.g=223;
        ball.b=209;
        ball.a=255;
    }
    if (color=="black")
    {
        ball.r=0;
        ball.g=0;
        ball.b=0;
        ball.a=255;
    }

}
int check_status()
{
    for (auto x:map.back())
    {
        if (x.exist)
            return -1;
    }
}
double tan()
{
    return ((double )(y_canon-y_click)/(x_click-x_canon));
}
void moving_ball()
{
    if (tan()>0)
    {
        x_fireball+=Vx;
        y_fireball-=Vy;
    }
    else
    {
        x_fireball-=Vx;
        y_fireball+=Vy;
    }

}
double h(int x1, int y1, int x2, int y2, int x3, int y3)
{
//    double a=len(x1, y1, x2, y2), b=len(x1, y1, x3, y3), c=len(x2, y2, x3, y3);
//
//    double p=0.5*(a+b+c);
    double S= 0.5*(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
    if (S>0)
        return 2*S/len(x1, y1, x2, y2);
    else
        return -1*2*S/len(x1, y1, x2, y2);
}
double len(int x1, int y1, int x2, int y2)
{
    return sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
}
void blur_screen()
{
    int a=40, b=20;
    for (int i=0; i<=W-a; i+=a)
    {
        for (int j=0; j<=H-b; j+=b)
        {
            boxRGBA(m_renderer, i, j, i+a, j+b, 0, 0, 0, 100);
        }
    }
}
void search_for_seq(int indexx, int indexy)
{

    map[indexx][indexy].is_seen=true;
    seq_number++;
    for (int i=-1; i<=1; i++)
    {
        for (int j=-1; j<=1; j++)
        {
            if (i*j!=0 or (i==0 and j==0))
                continue;
            if (indexx+i>=0 and indexx+i<15 and indexy+j>=0 and indexy+j<20)
            {
                if (map[indexx+i][indexy+j].r==def_ball.r and
                    map[indexx+i][indexy+j].g==def_ball.g and
                    map[indexx+i][indexy+j].b==def_ball.b and
                    map[indexx+i][indexy+j].exist and
                    !map[indexx+i][indexy+j].is_seen)
                {
                    search_for_seq(indexx+i, indexy+j);
                }
            }
        }
    }
}
void init_is_seen(int indexx, int indexy)
{
    for (int i=-3; i<=3; i++)
    {
        for (int j=-3; j<=3; j++)
        {
            if (indexx+i>=0 and indexx+i<15 and indexy+j>=0 and indexy+j<20)
                map[indexx+i][indexy+j].is_seen=false;
        }
    }
}
void do_if_makes_string(int indexx, int indexy)
{
    if (!map[indexx][indexy].exist)
        return;
    search_for_seq(indexx, indexy);
    if (seq_number>=4)
    {
        Mix_PlayChannel(-1, sound_blow, 0);
        map[indexx][indexy].exist=false;
        seq_number=0;
        for (int i=-3; i<=3; i++)
        {
            for (int j=-3; j<=3; j++)
            {
                if (indexx+i>=0 and indexx+i<15 and indexy+j>=0 and indexy+j<20)
                    if (map[indexx+i][indexy+j].is_seen)
                    {
                        if (map[indexx+i][indexy+j].exist and map[indexx+i][indexy+j].ice and !ice)
                        {
                            Mix_Pause(0);
                            Mix_PlayChannel(-1, ticking, 0);
                            ice=true;
                            start_ice=clock();
                            temp=start_game;
                        }

                        if (map[indexx+i][indexy+j].exist and map[indexx+i][indexy+j].clock and !clock_seen)
                        {
                            Mix_Pause(0);
                            Mix_PlayChannel(-1, few_moments, 0);
                            clock_seen=true;
                            start_clock=clock();
                        }
                        map[indexx+i][indexy+j].exist=false;
                        map[indexx+i][indexy+j].is_seen=false;
                        score++;
                    }
            }
        }
    }
    else
    {
        seq_number=0;
        init_is_seen(indexx, indexy);
    }
}
void gen_randball(ball &ball) {
    ball.exist = true;
    int rand_num = rand() % 6;
    if (rand_num == 0)    //pink
    {
        ball.r = 233;
        ball.g = 51;
        ball.b = 145;
        ball.a = 255;
    }
    if (rand_num == 1)      //purple1
    {
        ball.r = 129;
        ball.g = 32;
        ball.b = 102;
        ball.a = 255;
    }
    if (rand_num == 2)     //purple2
    {
        ball.r = 224;
        ball.g = 182;
        ball.b = 255;
        ball.a = 255;
    }
    if (rand_num == 3)       //blue1
    {
        ball.r = 0;
        ball.g = 63;
        ball.b = 212;
        ball.a = 255;
    }
    if (rand_num == 4)        //blue2
    {
        ball.r = 0;
        ball.g = 223;
        ball.b = 209;
        ball.a = 255;
    }
    if (rand_num == 5)
    {
        int rand_num_2 = rand() % 2;
        if (rand_num_2==0)
        {
            ball.r = 40;
            ball.g = 40;
            ball.b = 40;
            ball.a = 255;
        }
        else
        {
            int rand_num_3 = rand() % 5;
            if (rand_num_3 == 0)    //pink
            {
                ball.r = 233;
                ball.g = 51;
                ball.b = 145;
                ball.a = 255;
            }
            if (rand_num_3 == 1)      //purple1
            {
                ball.r = 129;
                ball.g = 32;
                ball.b = 102;
                ball.a = 255;
            }
            if (rand_num_3 == 2)     //purple2
            {
                ball.r = 224;
                ball.g = 182;
                ball.b = 255;
                ball.a = 255;
            }
            if (rand_num_3 == 3)       //blue1
            {
                ball.r = 0;
                ball.g = 63;
                ball.b = 212;
                ball.a = 255;
            }
            if (rand_num_3 == 4)        //blue2
            {
                ball.r = 0;
                ball.g = 223;
                ball.b = 209;
                ball.a = 255;
            }
        }
    }
}
void connect_balls(int indexx, int indexy)     //we know that there is a ball
{
    map[indexx][indexy].connect=true;
    for (int i=-1; i<=1; i++)
    {
        for (int j=-1; j<=1; j++)
        {
            if (i*j!=0 or (i==0 and j==0))
            {
                continue;
            }
            if (indexx+i>=0 and indexx+i<15 and indexy+j>=0 and indexy+j<20)
            {
                if (!map[indexx+i][indexy+j].connect and map[indexx+i][indexy+j].exist)
                    connect_balls(indexx+i, indexy+j);
            }
        }
    }
}
void explotion(int indexx, int indexy)
{
    for (int i=-2; i<=2; i++)
    {
        for (int j=-2; j<=2; j++)
        {
            if (indexx+i>=0 and indexx+i<15 and indexy+j>=0 and indexy+j<20)
                if (map[indexx+i][indexy+j].exist)
                {
                    map[indexx+i][indexy+j].exist=false;
                    score++;
                }

        }
    }
}

void draw_screen()
{
    SDL_SetRenderDrawColor(m_renderer, 255, 0, 0, 255);
    //***********boundaries********
    SDL_RenderDrawLine(m_renderer, 0, 720, 1200, 720);
    SDL_RenderDrawLine(m_renderer, W-(W-L_g)/2, 0, W-(W-L_g)/2, H_g);
    SDL_RenderDrawLine(m_renderer, (W-L_g)/2, 0, (W-L_g)/2, H_g);
    SDL_SetRenderDrawColor(m_renderer, 0, 255, 0, 255);
    SDL_RenderDrawLine(m_renderer, (W-L_g)/2, 15*rad, W-(W-L_g)/2, 15*rad);
    //fireball drawing********************
    filledCircleRGBA(m_renderer, x_fireball, y_fireball, rad/2, def_ball.r,
                     def_ball.g, def_ball.b, def_ball.a);
    //next_ball***********************
    filledCircleRGBA(m_renderer, (W-L_g)/2, H_g, rad/2, next_ball.r, next_ball.g, next_ball.b, 255);
    //********************************************
    draw_map();
}

void renderImage(const char* imagePath, double x, double y, double width, double height) {

    imageSurface = IMG_Load(imagePath);
    texture = SDL_CreateTextureFromSurface(m_renderer, imageSurface);


    SDL_Rect destRect;
    destRect.x = static_cast<int>(x);
    destRect.y = static_cast<int>(y);
    destRect.w = static_cast<int>(width);
    destRect.h = static_cast<int>(height);


    SDL_FreeSurface(imageSurface);
    SDL_RenderCopy(m_renderer, texture, nullptr, &destRect);
    SDL_DestroyTexture(texture);
}


void powerbar()
{
    const int limit_bomb=15000 , limit_laser=10000, limit_earthquake=13000;
    time_counter_bomb = static_cast<double>(clock() - start_bomb);
    time_counter_laser = static_cast<double>(clock() - start_laser);
    time_counter_earthquake = static_cast<double>(clock() - start_earthquake);

    double wid=(W-L_g)/6, High=H/3;
    double deltay= (High-3*wid)/3;
    double x0=((W-L_g)/2-wid)/2, y0=80;
    boxRGBA(m_renderer, x0-5, y0-5, x0+wid+5, y0+3*wid+2*deltay+5, 128, 128, 128, 255);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb_buttom.jpg",
                x0, y0, wid, wid);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser_buttom.jpg",
                x0, y0+wid+deltay, wid, wid);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\earthquake_buttom.jpg",
                x0, y0+2*wid+2*deltay, wid, wid);
    if (time_counter_bomb<limit_bomb)
    {
        double zarib=(double)time_counter_bomb/limit_bomb;
        boxRGBA(m_renderer, x0, y0, x0+zarib*wid, y0+wid, 0, 255, 0, 50);
    }
    else
    {
        boxRGBA(m_renderer, x0, y0, x0+wid, y0+wid, 0, 255, 0, 100);
    }
    if (time_counter_laser<limit_laser)
    {
        double zarib=(double)time_counter_laser/limit_laser;
        boxRGBA(m_renderer, x0, y0+wid+deltay, x0+zarib*wid, y0+wid+deltay+wid, 0, 255, 0, 50);
    }
    else
    {
        boxRGBA(m_renderer, x0, y0+wid+deltay, x0+wid, y0+wid+deltay+wid, 0, 255, 0, 100);
    }
    if (time_counter_earthquake<limit_earthquake)
    {
        double zarib=(double)time_counter_earthquake/limit_earthquake;
        boxRGBA(m_renderer, x0, y0+2*wid+2*deltay, x0+zarib*wid, y0+2*wid+2*deltay+wid, 0, 255, 0, 50);
    }
    else
    {
        boxRGBA(m_renderer, x0, y0+2*wid+2*deltay, x0+wid, y0+2*wid+2*deltay+wid, 0, 255, 0, 100);
    }
    if (click and x_click<(W-L_g)/2 or x_click>W-(W-L_g)/2 or y_click>H_g )
    {
        if (buttom_click(x0, y0, wid, wid) and time_counter_bomb>limit_bomb)
        {
            next_ball.r=128;
            next_ball.g=128;
            next_ball.b=128;
            next_ball.a=255;
            start_bomb=clock();
        }
        else if (buttom_click(x0, y0+wid+deltay, wid, wid) and time_counter_laser>limit_laser)
        {
            next_ball.r=0;
            next_ball.g=255;
            next_ball.b=0;
            next_ball.a=255;
            start_laser=clock();
        }
        else if (buttom_click(x0, y0+2*wid+2*deltay, wid, wid) and time_counter_earthquake>limit_earthquake)
        {
            earthquake=true;
            start_earthquake=clock();
        }
        click=false;
    }



}
bool buttom_click(double x, double y, double wid, double high)
{
    if (x_click>=x and x_click<=x+wid and y_click>=y and y_click<=y+high)
        return true;
}
void pause_menu()
{
    const double x0=W/2, y0=H/5;
    const double wid=50, high=50;
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\play_buttom.jpg",
                x0-wid/2, y0-wid/2, wid, high);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\exit_buttom.jpg",
                x0-wid/2, 2*y0-wid/2, wid, high);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\replay_buttom.jpg",
                x0-wid/2, 3*y0-wid/2, wid, high);
    if (buttom_click(x0-wid/2, y0-wid/2, wid, high) and click)
    {
        click= false;
        pause= false;
        record_time(time_counter_pause);
        Mix_Resume(0);
        SDL_ClearQueuedAudio(-1);
        got_blured=false;
    }
    else if (buttom_click(x0-wid/2, 2*y0-wid/2, wid, high) and click)
    {
        click= false;
        pause= false;
        game_running=false;
        Mix_Resume(0);
        SDL_ClearQueuedAudio(-1);
        got_blured=false;
        V=10;
        exit_everything();
    }
    else if (buttom_click(x0-wid/2, 3*y0-wid/2, wid, high) and click)
    {
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                map[i][j].exist= false;
            }
        }
        score=0;
        start=clock();
        start_earthquake=clock();
        start_laser=clock();
        start_bomb=clock();
        start_game=clock();
        click= false;
        SDL_ClearQueuedAudio(-1);
        Mix_PlayChannel(0, spongebob_music, -1);
        pause= false;
        got_blured=false;
        V=10;
    }
}
void lost_menu()
{
    int elapsedTime = static_cast<double> (time_counter_game) / CLOCKS_PER_SEC;
    final_score = ((double)score/(3*elapsedTime))*10000;
    readUserDataFromFile(filename);
    switch (mode) {
        case 0:
        {
            updateUserData(filename,text, final_score,0,0,count1);
            break;
        }
        case 1:
        {
            updateUserData(filename,text, 0,final_score,0,count1);
            break;
        }
        case 2:
        {
            updateUserData(filename,text, 0,0,final_score,count1);
            break;
        }
    }
    const double x0=W/2, y0=H/5;
    const double wid=50, high=50;
    draw(m_renderer, final_score_t, final_score_r, W/2-200, 600, 400, 200);
    string final_score_str= to_string(final_score);
    textRGBA_score(W/2-125+20, 670, final_score_str.c_str(), 48, 0, 0, 0, 255);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\gameover_icon.png",
                x0-wid/2-170, y0-wid/2-50-200, 400, 400);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\exit_buttom.jpg",
                x0-wid/2, 2*y0-wid/2, wid, high);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\replay_buttom.jpg",
                x0-wid/2, 3*y0-wid/2, wid, high);
    readUserDataFromFile(filename);
    switch (mode) {
        case 0:
        {
            updateUserData(filename,text, final_score,0,0,count1);
            break;
        }
        case 1:
        {
            updateUserData(filename,text, 0,final_score,0,count1);
            break;
        }
        case 2:
        {
            updateUserData(filename,text, 0,0,final_score,count1);
            break;
        }
    }
    if (buttom_click(x0-wid/2, 2*y0-wid/2, wid, high) and click)
    {
        click= false;
        lost= false;
        game_running=false;
        got_blured=false;
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                map[i][j].exist= false;
            }
        }
        set_to_zero();
        ice = false;
        clock_seen= false;
        score=0;
        V=10;
        Mix_Pause(-1);
    }
    else if (buttom_click(x0-wid/2, 3*y0-wid/2, wid, high) and click)
    {
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                map[i][j].exist= false;
            }
        }
        score=0;
        set_to_zero();
        Mix_Resume(0);
        click= false;
        lost= false;
        got_blured=false;
        ice= false;
        clock_seen= false;
        Mix_Pause(-1);
        V=10;
    }
}
void win_menu()
{
    int elapsedTime = static_cast<double> (time_counter_game) / CLOCKS_PER_SEC;
    final_score = ((double)score/(3*elapsedTime))*10000;

    draw(m_renderer, final_score_t, final_score_r, W/2-200, 0, 400, 200);
    string final_score_str= to_string(final_score);
    textRGBA_score(W/2-200+60, 70, final_score_str.c_str(), 48, 0, 0, 0, 255);
    readUserDataFromFile(filename);
    switch (mode) {
        case 0:
        {
            updateUserData(filename,text, final_score,0,0,count1);
            break;
        }
        case 1:
        {
            updateUserData(filename,text, 0,final_score,0,count1);
            break;
        }
        case 2:
        {
            updateUserData(filename,text, 0,0,final_score,count1);
            break;
        }
    }

    const double x0=W/2, y0=H/12+140;
    const double wid=50, high=50;
    switch (character) {
        case 0:                   //bob
        {
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bob_victory.png",
                        W/2-129, 440, 258, 360);
            break;
        }
        case 1:                   //patrik
        {
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\patrik_victory.png",
                        W/2-207, 440, 415, 360);
            break;
        }
        case 2:                   //oktapus
        {
//            boxRGBA(m_renderer, 0, 0, W, H, 195, 222, 213, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\oktapus_victory.png",
                        W/2-180, 440, 360, 360);
            break;
        }
        case 3:                   //mrkrabs
        {
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\mrkrabs_victory.png",
                        W/2-150, 440, 300, 360);
            break;
        }
        case 4:                  //plankton
        {
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\plankton_victory.png",
                        W/2-138, 440, 276, 360);
            break;
        }
        case 5:                 //gary
        {
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\gary_victory.png",
                        W/2-213, 440, 427, 360);
            break;
        }
    }
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\exit_buttom.jpg",
                x0-wid/2, 2*y0-wid/2-200, wid, high);
    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\replay_buttom.jpg",
                x0-wid/2, 3*y0-wid/2-200, wid, high);

    if (buttom_click(x0-wid/2, 2*y0-wid/2-200, wid, high) and click)
    {
        click= false;
        win= false;
        game_running=false;
        got_blured=false;
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                map[i][j].exist= false;
            }
        }
        ice= false;
        clock_seen= false;
        set_to_zero();
        score=0;
        Mix_Pause(-1);
    }
    else if (buttom_click(x0-wid/2, 3*y0-wid/2-200, wid, high) and click)
    {
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                map[i][j].exist= false;
            }
        }
        score=0;
        set_to_zero();
        click= false;
        win= false;
        got_blured=false;
        ice= false;
        clock_seen= false;
        Mix_Pause(-1);
        Mix_Resume(0);
    }
}
void screen_always_play()
{

    switch (character) {
        case 0:                   //bob
        {
            boxRGBA(m_renderer, 0, 0, W, H, 247, 221, 12, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bob.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
        case 1:                   //patrik
        {
            boxRGBA(m_renderer, 0, 0, W, H, 243, 174, 158, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\patrik.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
        case 2:                   //oktapus
        {
//            boxRGBA(m_renderer, 0, 0, W, H, 195, 222, 213, 255);
            boxRGBA(m_renderer, 0, 0, W, H, 0, 0, 0, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\oktapus.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
        case 3:                   //mrkrabs
        {
            boxRGBA(m_renderer, 0, 0, W, H, 241, 60, 75, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\mrkrabs.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
        case 4:                  //plankton
        {
            boxRGBA(m_renderer, 0, 0, W, H, 108, 163, 160, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\plankton.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
        case 5:                 //gary
        {
            boxRGBA(m_renderer, 0, 0, W, H, 134, 203, 236, 255);
            renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\gary.jpg",
                        W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
            break;
        }
    }
    if (ice)
    {
        draw(m_renderer,snowy_background_t, snowy_background_r,
             (W-L_g)/2, 0, L_g, H_g);
    }
    else
        draw(m_renderer,background_t, background_r,
             (W-L_g)/2, 0, L_g, H_g);
    draw(m_renderer, frame_t, frame_r,
         (W-L_g)/2-5, 0, L_g+5, H_g+5);
    draw(m_renderer, canon_t, canon_r,
         W/2-50, H_g, 56, H-H_g);
    draw(m_renderer, cloud_t, cloud_r,
         (W-L_g)/2-59, H_g, 118, 70);
    if (change_ball_limit)
        draw(m_renderer, darken_cloud_t, darken_cloud_r,
             (W-L_g)/2-59, H_g, 118, 70);
    draw(m_renderer, laser_t, laser_r,
         (W-L_g)/2, 600, 800, 5);
}


void draw(SDL_Renderer* m_renderer, SDL_Texture* m_img, SDL_Rect img_rect, int x, int y, int w, int h)
{

    img_rect.x = x;
    img_rect.y = y;
    img_rect.w = w;
    img_rect.h = h;
    // copy the texture to the rendering context
    SDL_RenderCopy(m_renderer, m_img, NULL, &img_rect);
}
void maintain_v ()
{
    if (balls_in_ground>=0 and balls_in_ground<20)
    {
        V=10;
    }
    else if (balls_in_ground>=20 and balls_in_ground<40)
    {
        V=11.5;
    }
    else if (balls_in_ground>=40 and balls_in_ground<60)
    {
        V=13;
    }
    else if (balls_in_ground>=60 and balls_in_ground<80)
    {
        V=14.5;
    }
    else if (balls_in_ground>=80 and balls_in_ground<100)
    {
        V=16;
    }
    else if (balls_in_ground>=100 and balls_in_ground<120)
    {
        V=17.5;
    }
    else if (balls_in_ground>=140 and balls_in_ground<160)
    {
        V=19;
    }
    else if (balls_in_ground>=160 and balls_in_ground<180)
    {
        V=21;
    }
}
void make_rush(int x)
{
    static bool sound_played1=false;
    static bool sound_played2=false;
    static bool sound_played3=false;
    static bool sound_played4=false;
    if (x>2000 and x<3000 and !sound_played1)
    {
        Mix_PlayChannel(-1, few_moments, 0);
        sound_played1=true;
    }
    else if (x>7000 and x<8000 and !sound_played2)
    {
        Mix_PlayChannel(-1, one_hour, 0);
        sound_played2=true;
    }
    else if (x>15000 and x<16000 and !sound_played3)
    {
        Mix_PlayChannel(-1, two_hour, 0);
        sound_played3=true;
    }
    else if (x>25000 and x<26000 and !sound_played4)
    {
        Mix_PlayChannel(-1, two_thousand, 0);
        sound_played4=true;
    }

}
void record_time(clock_t x)
{
    start_bomb+=x;
    start_laser+=x;
    start_earthquake+=x;
    start_ice+=x;
    start_clock+=x;
    start_game+=x;
}
void set_to_zero()
{
    start_bomb=clock();
    start_laser=clock();
    start_earthquake=clock();
    start_ice=clock();
    start_clock=clock();
    start_game=clock();
}
void do_if_multicolor(int indexx, int indexy)
{
    if (!map[indexx][indexy].exist)
        return;

    color_ball(def_ball, "pink", true);
    do_if_makes_string(indexx, indexy);
    if (!map[indexx][indexy].exist)
        return;

    color_ball(def_ball, "purple1", true);
    do_if_makes_string(indexx, indexy);
    if (!map[indexx][indexy].exist)
        return;

    color_ball(def_ball, "purple2", true);
    do_if_makes_string(indexx, indexy);
    if (!map[indexx][indexy].exist)
        return;

    color_ball(def_ball, "blue1", true);
    do_if_makes_string(indexx, indexy);
    if (!map[indexx][indexy].exist)
        return;

    color_ball(def_ball, "blue2", true);
    do_if_makes_string(indexx, indexy);
}
void canons_drawing()
{
    if (def_ball.r==128 and
        def_ball.g==128 and
        def_ball.b==128 )
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb.png",
                    x_canon-rad, y_canon-rad, 2*rad, 2*rad);
    }
    else if (def_ball.r==40 and                                    //multicolor
             def_ball.g==40 and
             def_ball.b==40)
    {
        draw(m_renderer, multi_color_t,multi_color_r , x_canon-rad+18, y_canon-rad+18, rad, rad);
    }
    else if (def_ball.r==0 and
             def_ball.g==255 and
             def_ball.b==0)
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser1.png",
                    x_canon-rad, y_canon-rad, 2*rad, 2*rad);
    }
    else
        filledCircleRGBA(m_renderer, x_canon, y_canon, rad/2, def_ball.r,
                         def_ball.g, def_ball.b, def_ball.a);

    //next_ball***********************
    if (next_ball.r==128 and
        next_ball.g==128 and
        next_ball.b==128 )
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb.png",
                    (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
    }
    else if (next_ball.r==40 and                                    //multicolor
             next_ball.g==40 and
             next_ball.b==40)
    {
        draw(m_renderer, multi_color_t,multi_color_r , (W-L_g)/2-rad+18, H_g-rad+18, rad, rad);
    }
    else if (next_ball.r==0 and
             next_ball.g==255 and
             next_ball.b==0)
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser1.png",
                    (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
    }
    else
        filledCircleRGBA(m_renderer, (W-L_g)/2, H_g, rad/2, next_ball.r,
                         next_ball.g, next_ball.b, next_ball.a);
}
void next_ball_drawer()
{
    if (next_ball.r==128 and
        next_ball.g==128 and
        next_ball.b==128 )
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb.png",
                    (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
    }
    else if (next_ball.r==40 and                                    //multicolor
             next_ball.g==40 and
             next_ball.b==40)
    {
        draw(m_renderer, multi_color_t,multi_color_r , (W-L_g)/2-rad+18, H_g-rad+18, rad, rad);
    }
    else if (next_ball.r==0 and
             next_ball.g==255 and
             next_ball.b==0)
    {
        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser1.png",
                    (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
    }
    else
        filledCircleRGBA(m_renderer, (W-L_g)/2, H_g, rad/2, next_ball.r,
                         next_ball.g, next_ball.b, next_ball.a);
}
void falling_balls()
{

    for (int i=0; i<20; i++)    //recurtion_of_connection
    {
        if (map[0][i].exist)
        {
            connect_balls(0, i);
        }
    }
    for (int i=0; i<15; i++)
    {
        connect_balls(i, 0);
        connect_balls(i, 19);
    }
    for (int i=0; i<15; i++)
    {
        for (int j=0; j<20; j++)
        {
            if (!map[i][j].exist)
                continue;
            if (!map[i][j].connect)
            {
                Mix_PlayChannel(-1, sound_falling, 0);
                score++;
                double dy_dropping=20;
                map[i][j].exist= false;
                double x0_dropping=(W-L_g)/2+(j+0.5)*rad, y0_dropping=(i+0.5)*rad;
                bool is_out=false;
                while (!is_out)
                {
                    SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                    SDL_RenderClear(m_renderer);
                    screen_always_play();
                    y0_dropping+=dy_dropping;
                    filledCircleRGBA(m_renderer, x0_dropping, y0_dropping+dy_dropping, rad/2,
                                     map[i][j].r, map[i][j].g, map[i][j].b, 255);
                    canons_drawing();
                    draw_map();
                    SDL_RenderPresent(m_renderer);
                    SDL_Delay(7);
                    if (y0_dropping>=700)
                    {
                        is_out=true;
                    }
                }
            }
            else
            {
                map[i][j].connect= false;
            }
        }
    }

}
void textRGBA_score(int x, int y, const char* text,int f_size,int r, int g, int b, int a)
{
    TTF_Init();
    TTF_Font *font = TTF_OpenFont("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\fonts\\score_text.ttf", f_size);
    int textWidth, textHeight;
    TTF_SizeText(font, text, &textWidth, &textHeight);

    SDL_Rect rectText{x, y, 0, 0};
    Uint8 rr = r;    Uint8 gg = g;    Uint8 bb = b;    Uint8 aa = a;
    SDL_Color color{rr,gg,bb,aa};

    SDL_Surface *textSur = TTF_RenderText_Solid(font, text, color);
    SDL_Texture *textTex = SDL_CreateTextureFromSurface(m_renderer, textSur);
    SDL_FreeSurface(textSur);
    SDL_QueryTexture(textTex, nullptr, nullptr, &rectText.w, &rectText.h);
    SDL_RenderCopy(m_renderer, textTex, nullptr, &rectText);
    SDL_DestroyTexture(textTex);
    TTF_CloseFont(font);
}
void show_score()
{
    time_counter_game = static_cast<double>(clock() - start_game);
    int elapsedTime = static_cast<double> (time_counter_game) / CLOCKS_PER_SEC;

    int x0=W-(W-L_g)/2+30, y0=80;

    string score_str= to_string((int)score);

    draw(m_renderer, score_board_t, score_board_r, x0, y0, 150, 240);
    switch (mode) {
        case 0:                   //noraml
        {
            string time_passed= to_string(elapsedTime);
            if (score<100)
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 0, 0, 255);
            else
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 255, 0, 255);
            textRGBA_score(x0+20, y0+90, time_passed.c_str(), 48, 0, 0, 0, 255);
            break;
        }
        case 1:                   //time
        {

            string time_remain= to_string(time_limit-elapsedTime);
            if (score<100)
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 0, 0, 255);
            else
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 255, 0, 255);

            if (time_limit-elapsedTime>30)
            {
                textRGBA_score(x0+20, y0+90, time_remain.c_str(), 48, 0, 0, 0, 255);
            }

            else
            {
                textRGBA_score(x0+20, y0+90, time_remain.c_str(), 48, 255, 0, 0, 255);
            }
            break;
        }
        case 2:                   //infinity
        {
            string time_passed= to_string(elapsedTime);
            if (score<100)
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 0, 0, 255);
            else
                textRGBA_score(x0+20, y0+30, score_str.c_str(), 48, 0, 255, 0, 255);
            textRGBA_score(x0+20, y0+90, time_passed.c_str(), 48, 0, 0, 0, 255);
            break;
        }
    }
}
void setting_show()
{
    if (click and buttom_click(W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g))
    {
        setting=true;
//        Mix_Pause(0);
//        Mix_Pause(-1);
        click=false;
        start_setting=clock();
    }
    while(setting)
    {
        play_main_music();
        time_counter_setting = static_cast<double>(clock() - start_setting);
        SDL_Event e_setting;
        if (SDL_PollEvent(&e_setting))
        {
            if(e_setting.type==SDL_MOUSEBUTTONDOWN)
            {
                if (e_setting.button.button==SDL_BUTTON_LEFT)
                {
                    x_click=e_setting.button.x;
                    y_click=e_setting.button.y;
                    click=true;
                }
            }
            else if (e_setting.type==SDL_MOUSEMOTION)
            {
                x_mouse=e_setting.motion.x;
                y_mouse=e_setting.motion.y;
            }
        }
        if (click and buttom_click(477, 472, 110, 98))
        {
            int elapsedTime = static_cast<double> (time_counter_game) / CLOCKS_PER_SEC;
            final_score = ((double)score/(3*elapsedTime))*10000;
            cout<<score<<endl;
            cout<<elapsedTime<<endl;
            cout<<final_score<<endl;
            click=false;
            readUserDataFromFile(filename);
            switch (mode) {
                case 0:
                {
                    updateUserData(filename,text, final_score,0,0,count1);
                    break;
                }
                case 1:
                {
                    updateUserData(filename,text, 0,final_score,0,count1);
                    break;
                }
                case 2:
                {
                    updateUserData(filename,text, 0,0,final_score,count1);
                    break;
                }
            }
        }
        static double wid_filler1=163;
        while (x_mouse>380 and x_mouse<501 and y_mouse>283 and y_mouse<346)
        {
            if (SDL_PollEvent(&e_setting))
            {
                if(e_setting.type==SDL_MOUSEBUTTONDOWN)
                {
                    if (e_setting.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=e_setting.button.x;
                        y_click=e_setting.button.y;
                        click=true;
                    }
                }
                else if (e_setting.type==SDL_MOUSEMOTION)
                {
                    x_mouse=e_setting.motion.x;
                    y_mouse=e_setting.motion.y;
                }
            }
            while(x_mouse>380 and x_mouse<900 and y_mouse>283 and y_mouse<346)
            {
                play_main_music();
                if (click, x_click>532 and x_click<695 and y_click>295 and y_click<335)
                {
                    sound_effect_volume=(double )((x_click-532)/163)*MIX_MAX_VOLUME;
                    wid_filler1= x_click - 532;
                }
                if (SDL_PollEvent(&e_setting))
                {
                    if(e_setting.type==SDL_MOUSEBUTTONDOWN)
                    {
                        if (e_setting.button.button==SDL_BUTTON_LEFT)
                        {
                            x_click=e_setting.button.x;
                            y_click=e_setting.button.y;
                            click=true;
                        }
                    }
                    else if (e_setting.type==SDL_MOUSEMOTION)
                    {
                        x_mouse=e_setting.motion.x;
                        y_mouse=e_setting.motion.y;
                    }
                }
                switch (character)
                {
                    case 0:                   //bob
                    {
                        draw(m_renderer, bob_setting_t, bob_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 1:                   //patrik
                    {
                        draw(m_renderer, patrik_setting_t, patrik_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 2:                   //oktapus
                    {
                        draw(m_renderer, oktapus_setting_t, oktapus_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 3:                   //mrkrabs
                    {
                        draw(m_renderer, mrkrabs_setting_t, mrkrabs_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 4:                  //plankton
                    {
                        draw(m_renderer, plankton_setting_t, plankton_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 5:                 //gary
                    {
                        draw(m_renderer, gary_setting_t, gary_setting_r, 0, 0, W, H);
                        break;
                    }
                }
                if (sound_effect_playing)
                {
                    draw(m_renderer, setting_bar_off_t, setting_bar_off_r, 510, 285, 400, 60);
                }
                else
                {
                    draw(m_renderer, setting_bar_on_t, setting_bar_on_r, 510, 285, 400, 60);
                }
                draw(m_renderer, filler_t, filler_r, 532, 295, wid_filler1, 40);
                if (click and buttom_click(820, 290, 170, 52))
                {
                    sound_effect_playing=!sound_effect_playing;
                    click=false;
                }
                draw(m_renderer, back_buttom_t, back_buttom_r, 850, 240, 40, 40);
                SDL_RenderPresent(m_renderer);
                SDL_Delay(50);
                SDL_RenderClear(m_renderer);
            }
        }
        static double wid_filler2=163;
        while (x_mouse>380 and x_mouse<501 and y_mouse>363 and y_mouse<425)
        {
            if (SDL_PollEvent(&e_setting))
            {
                if(e_setting.type==SDL_MOUSEBUTTONDOWN)
                {
                    if (e_setting.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=e_setting.button.x;
                        y_click=e_setting.button.y;
                        click=true;
                    }
                }
                else if (e_setting.type==SDL_MOUSEMOTION)
                {
                    x_mouse=e_setting.motion.x;
                    y_mouse=e_setting.motion.y;
                }
            }
            while(x_mouse>380 and x_mouse<900 and y_mouse>363 and y_mouse<425)
            {
                play_main_music();
                if (SDL_PollEvent(&e_setting))
                {
                    if(e_setting.type==SDL_MOUSEBUTTONDOWN)
                    {
                        if (e_setting.button.button==SDL_BUTTON_LEFT)
                        {
                            x_click=e_setting.button.x;
                            y_click=e_setting.button.y;
                            click=true;
                        }
                    }
                    else if (e_setting.type==SDL_MOUSEMOTION)
                    {
                        x_mouse=e_setting.motion.x;
                        y_mouse=e_setting.motion.y;
                    }
                }
                if (click, x_click>532 and x_click<695 and y_click>375 and y_click<415)
                {
                    sound_theme_volume=(double )((x_click-532)/163)*MIX_MAX_VOLUME;
                    wid_filler2= x_click - 532;
                }
                switch (character)
                {
                    case 0:                   //bob
                    {
                        draw(m_renderer, bob_setting_t, bob_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 1:                   //patrik
                    {
                        draw(m_renderer, patrik_setting_t, patrik_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 2:                   //oktapus
                    {
                        draw(m_renderer, oktapus_setting_t, oktapus_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 3:                   //mrkrabs
                    {
                        draw(m_renderer, mrkrabs_setting_t, mrkrabs_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 4:                  //plankton
                    {
                        draw(m_renderer, plankton_setting_t, plankton_setting_r, 0, 0, W, H);
                        break;
                    }
                    case 5:                 //gary
                    {
                        draw(m_renderer, gary_setting_t, gary_setting_r, 0, 0, W, H);
                        break;
                    }
                }
                if (theme_playing)
                {
                    draw(m_renderer, setting_bar_off_t, setting_bar_off_r, 510, 365, 400, 60);
                }
                else
                {
                    draw(m_renderer, setting_bar_on_t, setting_bar_on_r, 510, 365, 400, 60);
                }
                draw(m_renderer, filler_t, filler_r, 532, 375, wid_filler2, 40);
                if (click and buttom_click(820, 380, 70, 50))
                {
                    theme_playing=!theme_playing;
                    click=false;
                }
                draw(m_renderer, back_buttom_t, back_buttom_r, 850, 240, 40, 40);
                SDL_RenderPresent(m_renderer);
                SDL_Delay(50);
                SDL_RenderClear(m_renderer);
            }
        }

        if (click and buttom_click(850, 240, 40, 40))
        {
            setting= false;
            Mix_Resume(0);
            Mix_Resume(-1);
            record_time(time_counter_setting);
            click=false;
        }
        switch (character)
        {
            case 0:                   //bob
            {
                draw(m_renderer, bob_setting_t, bob_setting_r, 0, 0, W, H);
                break;
            }
            case 1:                   //patrik
            {
                draw(m_renderer, patrik_setting_t, patrik_setting_r, 0, 0, W, H);
                break;
            }
            case 2:                   //oktapus
            {
                draw(m_renderer, oktapus_setting_t, oktapus_setting_r, 0, 0, W, H);
                break;
            }
            case 3:                   //mrkrabs
            {
                draw(m_renderer, mrkrabs_setting_t, mrkrabs_setting_r, 0, 0, W, H);
                break;
            }
            case 4:                  //plankton
            {
                draw(m_renderer, plankton_setting_t, plankton_setting_r, 0, 0, W, H);
                break;
            }
            case 5:                 //gary
            {
                draw(m_renderer, gary_setting_t, gary_setting_r, 0, 0, W, H);
                break;
            }
        }
        draw(m_renderer, back_buttom_t, back_buttom_r, 850, 240, 40, 40);
        SDL_RenderPresent(m_renderer);
        SDL_Delay(50);
        SDL_SetRenderDrawColor(m_renderer, 0, 0, 0, 255);
        SDL_RenderClear(m_renderer);
    }
}
void play_main_music()
{
    if (!theme_playing)
        Mix_VolumeChunk(spongebob_music, 0);
    else
        Mix_VolumeChunk(spongebob_music, sound_theme_volume);
    if (!sound_effect_playing)
    {
        Mix_VolumeChunk(sound_coll, 0);
        Mix_VolumeChunk(sound_exp, 0);
        Mix_VolumeChunk(sound_allert, 0);
        Mix_VolumeChunk(sound_blow, 0);
        Mix_VolumeChunk(sound_falling, 0);
        Mix_VolumeChunk(sound_laser, 0);
        Mix_VolumeChunk(sound_earthquake, 0);
        Mix_VolumeChunk(game_over, 0);
        Mix_VolumeChunk(ticking, 0);
        Mix_VolumeChunk(few_moments, 0);
        Mix_VolumeChunk(one_hour, 0);
        Mix_VolumeChunk(two_hour, 0);
        Mix_VolumeChunk(two_thousand, 0);
        Mix_VolumeChunk(win_sound, 0);
        Mix_VolumeChunk(times_up, 0);
    }
    else
    {
        Mix_VolumeChunk(sound_coll, sound_effect_volume);
        Mix_VolumeChunk(sound_exp, sound_effect_volume);
        Mix_VolumeChunk(sound_allert, sound_effect_volume);
        Mix_VolumeChunk(sound_blow, sound_effect_volume);
        Mix_VolumeChunk(sound_falling, sound_effect_volume);
        Mix_VolumeChunk(sound_laser, sound_effect_volume);
        Mix_VolumeChunk(sound_earthquake, sound_effect_volume);
        Mix_VolumeChunk(game_over, sound_effect_volume);
        Mix_VolumeChunk(ticking, sound_effect_volume);
        Mix_VolumeChunk(few_moments, sound_effect_volume);
        Mix_VolumeChunk(one_hour, sound_effect_volume);
        Mix_VolumeChunk(two_hour, sound_effect_volume);
        Mix_VolumeChunk(two_thousand, sound_effect_volume);
        Mix_VolumeChunk(win_sound, sound_effect_volume);
        Mix_VolumeChunk(times_up, sound_effect_volume);
    }
}
void check_for_end()
{
    if (time_counter_game>9000 and mode==0)
    {
        win=true;
        for (int i=0; i<15; i++)
        {
            for (int j=0; j<20; j++)
            {
                if (map[i][j].exist)
                    win= false;
            }
        }
    }
    for (auto x: map[14])
    {
        if (x.exist)
            lost=true;
        break;
    }
}
void game()
{
    if (game_running)
    {
        gen_randball(def_ball);
        gen_randball(next_ball);
        start = clock();
        start_bomb = clock();
        start_laser = clock();
        start_earthquake = clock();
        start_game=clock();
        start_change_ball=clock();
        Mix_PlayChannel(0, spongebob_music, -1);
    }
    while (game_running)
    {
        play_main_music();
        balls_in_ground=0;
        time_counter = static_cast<double>(clock() - start);
        time_counter_change_ball = static_cast<double>(clock() - start_change_ball);
        time_counter_game = static_cast<double>(clock() - start_game);
        if (time_limit- (static_cast<double> (time_counter_game) / CLOCKS_PER_SEC)<=0 and mode==1)
        {
            lost=true;
            Mix_PlayChannel(-1, times_up, 0);
        }
        if (time_counter_change_ball>4000)
        {
            change_ball_limit=true;
        }

        SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
        SDL_RenderClear(m_renderer);


        screen_always_play();
        powerbar();

        SDL_Event event;
        if (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
                case SDL_KEYDOWN:
                {
                    switch (event.key.keysym.sym)
                    {
                        case SDLK_ESCAPE:
                        {
                            for (int i=0; i<15; i++)
                            {
                                for (int j=0; j<20; j++)
                                {
                                    map[i][j].exist= false;
                                }
                            }
                            score=0;
                            click= false;
                            V=10;
                            game_running=false;
                            Mix_VolumeChunk(spongebob_music, 0);
                            Mix_VolumeMusic(volom);
                            menu1(m_renderer);
                        }
                        case SDLK_UP:
                        {
                            break;
                        }
                        case SDLK_DOWN:
                        {

                            break;
                        }
                        case SDLK_SPACE:
                        {

                            break;
                        }
                        case SDLK_TAB:
                        {
                            pause=true;
                            Mix_Pause(0);
                            Mix_Pause(-1);
                            break;
                        }
                    }
                    break;
                }
                case SDL_MOUSEBUTTONDOWN :
                {
                    if (event.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=event.button.x;
                        y_click=event.button.y;
                        click=true;
                    }
                    else if(event.button.button==SDL_BUTTON_RIGHT and change_ball_limit)
                    {
                        change_ball=true;
                        start_change_ball=clock();
                        change_ball_limit= false;
                    }

                }
                case SDL_MOUSEMOTION:
                {
                    x_mouse=event.motion.x;
                    y_mouse=event.motion.y;
                }
            }
        }
        //***************************************************************************************************************if click
        if (click and x_click<W-(W-L_g)/2 and x_click>(W-L_g)/2 and y_click<=H_g)
        {
            if (def_ball.r==0 and
                def_ball.g==255 and
                def_ball.b==0)
            {
                Mix_PlayChannel(-1, sound_laser, 0);
            }
            double tan_=tan();
            double cos= 1/sqrt(1+tan_*tan_);
            Vx= V*cos;
            Vy=Vx*tan_;
            double min_distance=4000;

            if (tan_>0)
            {
                double x_emtedad=W-(W-L_g)/2, y_emtedad=H_g-tan_*L_g/2;
                for (int i=0; i<15; i++)
                {
                    for (int j=8; j<20; j++)
                    {
                        if (!map[i][j].exist)
                            continue;
                        else
                        {
                            double h_=h(x_canon, y_canon, x_emtedad, y_emtedad, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                            //laser************************************************
                            if (def_ball.r==0 and
                                def_ball.g==255 and
                                def_ball.b==0)
                            {

                                if (h_>rad/2)
                                    continue;
                                map[i][j].exist= false;
                                score++;
                                click= false;
                            }
                                //****************************************
                            else if (h_<=rad)
                            {
                                double len_possiblecoll=len(x_canon, y_canon, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                                //*****************************************************
                                if (len_possiblecoll<min_distance)
                                {
                                    got_collapse=true;
                                    min_distance=len_possiblecoll;
                                    index_i=i;
                                    index_j=j;
                                }
                            }
                        }
                    }
                }
            }
            else if (tan_==0)
            {
                double x_emtedad=W-(W-L_g)/2, y_emtedad=H_g-tan_*L_g/2;
                for (int i=0; i<15; i++)
                {
                    for (int j=0; j<20; j++)
                    {
                        if (!map[i][j].exist)
                            continue;
                        else
                        {
                            double h_=h(x_canon, y_canon, x_emtedad, y_emtedad, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                            //laser************************************************
                            if (def_ball.r==0 and
                                def_ball.g==255 and
                                def_ball.b==0)
                            {

                                if (h_>rad/2)
                                    continue;
                                map[i][j].exist= false;
                                score++;
                                click= false;
                            }
                                //****************************************
                            else if (h_<=rad)
                            {
                                double len_possiblecoll=len(x_canon, y_canon, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                                //*****************************************************
                                if (len_possiblecoll<min_distance)
                                {
                                    got_collapse=true;
                                    min_distance=len_possiblecoll;
                                    index_i=i;
                                    index_j=j;
                                }
                            }
                        }
                    }
                }
            }
            else if (tan_<0)
            {
                int x_emtedad=(W-L_g)/2, y_emtedad=H_g+tan_*L_g/2;
                for (int i=0; i<15; i++)
                {
                    for (int j=0; j<11; j++)
                    {
                        if (!map[i][j].exist)
                            continue;
                        else
                        {
                            double h_=h(x_canon, y_canon, x_emtedad, y_emtedad, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                            //laser************************************************

                            if (def_ball.r==0 and
                                def_ball.g==255 and
                                def_ball.b==0)
                            {

                                if (h_>rad/2)
                                    continue;
                                map[i][j].exist= false;
                                score++;
                                click= false;
                            }
                            else if (h_<=rad)
                            {
                                double len_possiblecoll=len(x_canon, y_canon, (W-L_g)/2+(j+0.5)*rad, (i+0.5)*rad);
                                //*****************************************************
                                if (len_possiblecoll<min_distance)
                                {
                                    got_collapse=true;
                                    min_distance=len_possiblecoll;
                                    index_i=i;
                                    index_j=j;
                                }
                            }
                        }

                    }

                }
            }
            if (def_ball.r==0 and
                def_ball.g==255 and
                def_ball.b==0)
            {

                //droping_ball_activarion******************
                for (int i=0; i<20; i++)    //recurtion_of_connection
                {
                    if (map[0][i].exist)
                    {
                        connect_balls(0, i);
                    }
                }
                for (int i=0; i<15; i++)
                {
                    connect_balls(i, 0);
                    connect_balls(i, 19);
                }
                for (int i=0; i<15; i++)
                {
                    for (int j=0; j<20; j++)
                    {
                        if (!map[i][j].exist)
                            continue;
                        if (!map[i][j].connect)
                        {
                            Mix_PlayChannel(-1, sound_falling, 0);
                            score++;
                            double dy_dropping=10;
                            map[i][j].exist= false;
                            double x0_dropping=(W-L_g)/2+(j+0.5)*rad, y0_dropping=(i+0.5)*rad;
                            bool is_out=false;
                            while (!is_out)
                            {

                                SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                                SDL_RenderClear(m_renderer);


                                screen_always_play();
                                y0_dropping+=dy_dropping;
                                filledCircleRGBA(m_renderer, x0_dropping, y0_dropping+dy_dropping, rad/2,
                                                 map[i][j].r, map[i][j].g, map[i][j].b, 255);
                                //************************************************************************************************
                                SDL_SetRenderDrawColor(m_renderer, 255, 0, 0, 255);

                                //next_ball***********************
                                filledCircleRGBA(m_renderer, (W-L_g)/2, H_g, rad/2, next_ball.r, next_ball.g, next_ball.b, 255);
                                draw_map();
                                //*************************************************************************************************
                                SDL_RenderPresent(m_renderer);
                                SDL_Delay(7);
                                if (y0_dropping>=700)
                                    is_out=true;
                            }
                        }
                        else
                        {
                            map[i][j].connect= false;
                        }
                    }
                }
                gen_randball(def_ball);
            }
        }
        //**************************************************************************************************************while click
        while (click and x_click<W-(W-L_g)/2 and x_click>(W-L_g)/2 and y_click<=H_g)
        {
            screen_always_play();
            moving_ball();
            if (x_fireball<(W-L_g)/2+rad/2 or x_fireball>W-(W-L_g)/2-rad/2)
            {
                click= false;
                break;
            }

            if (y_fireball<0 or y_fireball>H)
            {
                click= false;
                break;
            }

            if (got_collapse)
            {
                if (len (x_fireball, y_fireball, (W-L_g)/2+(index_j+0.5)*rad, (index_i+0.5)*rad)<=rad)
                {
                    Mix_PlayChannel(-1, sound_coll, 0);
                    if (map[index_i][index_j].r==20 and
                        map[index_i][index_j].g==20 and
                        map[index_i][index_j].b==20)
                    {
                        gen_randball(map[index_i][index_j]);
                    }
                    double deltax=(W-L_g)/2+(index_j+0.5)*rad-x_fireball;
                    double deltay=y_fireball-(index_i+0.5)*rad;
                    bool is_full=false;
                    if(deltax>0)                               //left
                    {
                        if (map[index_i][index_j-1].exist)
                            is_full=true;
                        if (deltay<=deltax and !is_full)                                            //left
                        {
                            if (index_i>=15)
                            {
                                lost=true;
                                break;
                            }
                            else
                            {
                                map[index_i][index_j-1].exist=true;
                                map[index_i][index_j-1].r=def_ball.r;
                                map[index_i][index_j-1].g=def_ball.g;
                                map[index_i][index_j-1].b=def_ball.b;
                                map[index_i][index_j-1].a=255;
                            }
                            do_if_makes_string(index_i, index_j-1);
                            if (def_ball.r==128 and
                                def_ball.g==128 and
                                def_ball.b==128)
                            {
                                Mix_PlayChannel(-1, sound_exp, 0);
                                explotion(index_i+1, index_j);
                                double bomb_rad=1;
                                while (bomb_rad<=3)
                                {

                                    bomb_rad+=0.2;
                                    SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                                    SDL_RenderClear(m_renderer);
                                    screen_always_play();
                                    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\boom.png"
                                            ,    (W-L_g)/2+(index_j+0.5)*rad, (index_i+0.5)*rad, bomb_rad*100, bomb_rad*80 );
                                    next_ball_drawer();
                                    draw_map();
                                    draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
                                    show_score();
                                    SDL_RenderPresent(m_renderer);
                                    SDL_Delay(20);
                                }
                                gen_randball(def_ball);
                            }
                            if (map[index_i][index_j-1].r==40 and
                                map[index_i][index_j-1].g==40 and
                                map[index_i][index_j-1].b==40)
                            {

                                do_if_multicolor(index_i, index_j-1);
                                map[index_i][index_j-1].exist= false;
                                gen_randball(def_ball);
                            }
                        }
                        else if (deltay>deltax or is_full)    //down
                        {
                            if (index_i+1>=15)
                            {
                                lost= true;
                                break;
                            }
                            else
                            {
                                map[index_i+1][index_j].exist=true;
                                map[index_i+1][index_j].r=def_ball.r;
                                map[index_i+1][index_j].g=def_ball.g;
                                map[index_i+1][index_j].b=def_ball.b;
                                map[index_i+1][index_j].a=255;
                            }
                            do_if_makes_string(index_i+1, index_j);
                            if (def_ball.r==128 and
                                def_ball.g==128 and
                                def_ball.b==128)
                            {

                                Mix_PlayChannel(-1, sound_exp, 0);
                                explotion(index_i+1, index_j);
                                double bomb_rad=1;
                                while (bomb_rad<=3)
                                {

                                    bomb_rad+=0.2;
                                    SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                                    SDL_RenderClear(m_renderer);
                                    screen_always_play();
                                    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\boom.png"
                                            ,    (W-L_g)/2+(index_j+0.5)*rad, (index_i+0.5)*rad, bomb_rad*100, bomb_rad*80 );
                                    next_ball_drawer();
                                    draw_map();
                                    draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
                                    show_score();
                                    SDL_RenderPresent(m_renderer);
                                    SDL_Delay(30);
                                }
                                gen_randball(def_ball);
                            }
                            if (map[index_i+1][index_j].r==40 and
                                map[index_i+1][index_j].g==40 and
                                map[index_i+1][index_j].b==40)
                            {

                                do_if_multicolor(index_i+1, index_j);
                                map[index_i+1][index_j].exist= false;
                                gen_randball(def_ball);
                            }
                        }

                    }
                    else if (deltax<0)
                    {
                        deltax*=-1;
                        if (map[index_i][index_j+1].exist)
                            is_full=true;
                        if (deltay<=deltax and !is_full)
                        {
                            if (index_i>=15)
                            {
                                lost= true;
                                break;
                            }
                            else
                            {
                                map[index_i][index_j+1].exist=true;
                                map[index_i][index_j+1].r=def_ball.r;
                                map[index_i][index_j+1].g=def_ball.g;
                                map[index_i][index_j+1].b=def_ball.b;
                                map[index_i][index_j+1].a=255;
                            }
                            do_if_makes_string(index_i, index_j+1);
                            if (def_ball.r==128 and
                                def_ball.g==128 and
                                def_ball.b==128)
                            {

                                Mix_PlayChannel(-1, sound_exp, 0);
                                explotion(index_i+1, index_j);
                                double bomb_rad=1;
                                while (bomb_rad<=3)
                                {
                                    bomb_rad+=0.2;
                                    SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                                    SDL_RenderClear(m_renderer);


                                    screen_always_play();
                                    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\boom.png"
                                            ,    (W-L_g)/2+(index_j+0.5)*rad, (index_i+0.5)*rad, bomb_rad*100, bomb_rad*80 );

                                    SDL_SetRenderDrawColor(m_renderer, 255, 0, 0, 255);
                                    next_ball_drawer();
                                    draw_map();
                                    draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
                                    show_score();
                                    SDL_RenderPresent(m_renderer);
                                    SDL_Delay(30);
                                }
                                gen_randball(def_ball);
                            }
                            if (map[index_i][index_j+1].r==40 and
                                map[index_i][index_j+1].g==40 and
                                map[index_i][index_j+1].b==40)
                            {

                                do_if_multicolor(index_i, index_j+1);
                                map[index_i][index_j+1].exist= false;
                                gen_randball(def_ball);
                            }
                        }
                        else if (deltay>deltax or is_full)                                              //down
                        {
                            if (index_i+1>=15)
                            {
                                lost=true;
                                break;
                            }
                            else
                            {
                                map[index_i+1][index_j].exist=true;
                                map[index_i+1][index_j].r=def_ball.r;
                                map[index_i+1][index_j].g=def_ball.g;
                                map[index_i+1][index_j].b=def_ball.b;
                                map[index_i+1][index_j].a=255;
                            }
                            do_if_makes_string(index_i+1, index_j);
                            //bomb*****************************
                            if (def_ball.r==128 and
                                def_ball.g==128 and
                                def_ball.b==128)
                            {
                                Mix_PlayChannel(-1, sound_exp, 0);
                                explotion(index_i+1, index_j);
                                double bomb_rad=1;
                                while (bomb_rad<=3)
                                {
                                    bomb_rad+=0.2;
                                    SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                                    SDL_RenderClear(m_renderer);
                                    screen_always_play();
                                    renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\boom.png"
                                            ,    (W-L_g)/2+(index_j+0.5)*rad, (index_i+0.5)*rad, bomb_rad*100, bomb_rad*80 );
                                    next_ball_drawer();
                                    draw_map();
                                    draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
                                    show_score();
                                    SDL_RenderPresent(m_renderer);
                                    SDL_Delay(30);
                                }
                                gen_randball(def_ball);
                            }
                            if (map[index_i+1][index_j].r==40 and
                                map[index_i+1][index_j].g==40 and
                                map[index_i+1][index_j].b==40)
                            {
                                do_if_multicolor(index_i+1, index_j);
                                map[index_i+1][index_j].exist= false;
                                gen_randball(def_ball);
                            }
                        }
                    }
                    falling_balls();
                    click= false;
                    break;
                }
            }


            //**********************************************************************************************************main_drawing_balls
            //fireball drawing********************
            if (def_ball.r==128 and
                def_ball.g==128 and
                def_ball.b==128 )
            {
                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb.png",
                            x_fireball-rad, y_fireball-rad, 2*rad, 2*rad);
            }
            else if (def_ball.r==40 and                                    //multicolor
                     def_ball.g==40 and
                     def_ball.b==40)
            {
                draw(m_renderer, multi_color_t,multi_color_r , x_fireball-rad+18, y_fireball-rad+18, rad, rad);
            }
            else
                filledCircleRGBA(m_renderer, x_fireball, y_fireball, rad/2, def_ball.r,
                                 def_ball.g, def_ball.b, def_ball.a);
            //next_ball***********************
            if (next_ball.r==128 and
                next_ball.g==128 and
                next_ball.b==128 )
            {
                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bomb.png",
                            (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
            }
            else if (next_ball.r==40 and
                     next_ball.g==40 and
                     next_ball.b==40)
            {
                draw(m_renderer, multi_color_t,multi_color_r , (W-L_g)/2-rad+18, H_g-rad+18, rad, rad);
            }
            else if (next_ball.r==0 and
                     next_ball.g==255 and
                     next_ball.b==0)
            {
                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser1.png",
                            (W-L_g)/2-rad, H_g-rad, 2*rad, 2*rad);
            }
            else
                filledCircleRGBA(m_renderer, (W-L_g)/2, H_g, rad/2, next_ball.r,
                                 next_ball.g, next_ball.b, next_ball.a);
            draw_map();
            show_score();
            draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
            SDL_RenderPresent(m_renderer);
            SDL_Delay(1);
            SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
            SDL_RenderClear(m_renderer);
        }
        setting_show();
        check_for_end();
        //**************************************************************************************************************main_drawing
        //change of balls*********
        if (change_ball)
        {

            def_ball=next_ball;
            bool flag=false;
            check_for_end();
            if (win or lost)
                flag=true;
            while(!flag)
            {
                gen_randball(next_ball);
                if (next_ball.r==40)
                    flag=true;
                for (int i=0; i<15; i++)
                {
                    for (int j=0; j<20; j++)
                    {
                        if (map[i][j].g==next_ball.g and map[i][j].exist)
                        {
                            flag=true;
                            break;
                        }
                    }
                    if (flag)
                        break;
                }
            }
            change_ball= false;
        }
        //**************************
        x_fireball=x_canon;
        y_fireball=y_canon;
        canons_drawing();
        //helper**********************
        SDL_SetRenderDrawColor(m_renderer, def_ball.r, def_ball.g, def_ball.b, 255);
        if (x_mouse<W-(W-L_g)/2 and x_mouse>(W-L_g)/2 and y_mouse<=H_g)
            SDL_RenderDrawLine(m_renderer, x_canon, y_canon, x_mouse, y_mouse);
        //***************************************************************************************************************ice
        if (ice)
        {
            start_game=temp+time_counter_ice;
            start=clock();
            time_counter_ice = static_cast<double>(clock() - start_ice);
            if (time_counter_ice>=16000)
            {
                ice=false;
                Mix_Resume(0);
            }
        }
        //***************************************************************************************************************clock
        if (clock_seen)
        {
            ball blank_ball;
            blank_ball.exist=false;
            for (int i=0; i<20; i++)
                new_blank_row.push_back(blank_ball);
        }
        while (clock_seen)
        {
            time_counter_clock = static_cast<double>(clock() - start_clock);
            map.erase(map.begin());
            map.push_back(new_blank_row);
            screen_always_play();
            draw_map();
            canons_drawing();
            show_score();
            draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
            SDL_RenderPresent(m_renderer);
            start_game+=2000;
            SDL_Delay(1000);
            SDL_RenderClear(m_renderer);
            check_for_end();
            if (win)
                break;
            if (time_counter_clock>=4000)
            {
                clock_seen=false;
                Mix_Resume(0);
            }
        }
        //***************************************************************************************************************lost while
        if (lost)
        {
            Mix_Pause(0);
            Mix_Pause(-1);
            if (mode!=1)
                Mix_PlayChannel(-1, game_over, 0);
        }
        while (lost)
        {

            SDL_Event e_lost;
            if (SDL_PollEvent(&e_lost))
            {
                if (e_lost.type==SDL_KEYDOWN and event.key.keysym.sym==SDLK_TAB)
                {
                    break;
                }
                else if(e_lost.type==SDL_MOUSEBUTTONDOWN)
                {
                    if (e_lost.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=e_lost.button.x;
                        y_click=e_lost.button.y;
                        click=true;
                    }
                    else if(event.button.button==SDL_BUTTON_RIGHT)
                    {

                    }
                }
                else if (e_lost.type==SDL_MOUSEMOTION)
                {
                    x_mouse=e_lost.motion.x;
                    y_mouse=e_lost.motion.y;
                }
            }
            if (!got_blured)
            {
                int a=40, b=20;
                for (int i=0; i<=W-a; i+=a)
                {
                    for (int j=0; j<=H-b; j+=b)
                    {
                        boxRGBA(m_renderer, i, j, i+a, j+b, 255, 0, 0, 150);
                    }
                }
                got_blured=true;
            }
            lost_menu();
            SDL_RenderPresent(m_renderer);
            SDL_Delay(100);
        }
        //**************************************************************************************************************newline_generation
        draw_map();
        if (time_counter>8000)
        {
            check_for_end();
            check_for_end();
            get_new_line();
            start=clock();
            int rand_x1=rand()%15 ,rand_y1=rand()%20;
            int rand_x4=rand()%15 ,rand_y4=rand()%20;
            int rand_x2=rand()%15 ,rand_y2=rand()%20;
            int rand_x3=rand()%15 ,rand_y3=rand()%20;
            for (int i=0; i<15; i++)
            {
                for (int j=0; j<20; j++)
                {
                    if (!map[i][j].exist or (map[i][j].r==0 and map[i][j].g==0 and map[i][j].b==0))
                        continue;

                    if ((i==rand_x1 and j==rand_y1) or (i==rand_x4 and j==rand_y4) and !map[i][j].clock and !map[i][j].ice)
                    {
                        map[i][j].r=20;
                        map[i][j].g=20;
                        map[i][j].b=20;
                        map[i][j].a=255;
                    }
                    if (i==rand_x2 and j==rand_y2 and !map[i][j].clock)
                        map[i][j].ice=true;
                    if (i==rand_x3 and j==rand_y3 and !map[i][j].ice)
                        map[i][j].clock=true;
                }
            }
        }
        maintain_v ();
        //**************************************************************************************************************win while
        if (win)
        {
            Mix_Pause(0);
            Mix_Pause(-1);
            Mix_PlayChannel(-1, win_sound, 0);
        }
        while (win)
        {
            SDL_Event e_won;
            if (SDL_PollEvent(&e_won))
            {
                if (e_won.type==SDL_KEYDOWN and event.key.keysym.sym==SDLK_TAB)
                {

                    break;
                }
                else if(e_won.type==SDL_MOUSEBUTTONDOWN)
                {
                    if (e_won.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=e_won.button.x;
                        y_click=e_won.button.y;
                        click=true;
                    }
                    else if(event.button.button==SDL_BUTTON_RIGHT)
                    {

                    }
                }
                else if (e_won.type==SDL_MOUSEMOTION)
                {
                    x_mouse=e_won.motion.x;
                    y_mouse=e_won.motion.y;
                }
            }
            if (!got_blured)
            {
                int a=40, b=20;
                for (int i=0; i<=W-a; i+=a)
                {
                    for (int j=0; j<=H-b; j+=b)
                    {
                        switch (character) {
                            case 0:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 247, 221, 12, 150);
                                break;
                            }
                            case 1:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 243, 174, 158, 150);
                                break;
                            }
                            case 2:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 195, 222, 213, 150);
                                break;
                            }
                            case 3:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 241, 60, 75,  150);
                                break;
                            }
                            case 4:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 108, 163, 160, 150);
                                break;
                            }
                            case 5:
                            {
                                boxRGBA(m_renderer, i, j, i+a, j+b, 134, 203, 236, 150);
                                break;
                            }
                        }
                    }
                }
                got_blured=true;
            }
            win_menu();
            SDL_RenderPresent(m_renderer);
            SDL_Delay(100);
        }
        draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
        show_score();
        //**************************************************************************************************************pause while
        if (pause)
        {
            start_pause=clock();
        }
        while(pause)
        {
            time_counter_pause = static_cast<double>(clock() - start_pause);
            make_rush(time_counter_pause);
            SDL_Event e_pause;
            if (SDL_PollEvent(&e_pause))
            {
                if (e_pause.type==SDL_KEYDOWN and event.key.keysym.sym==SDLK_TAB)
                {
                    pause=false;
                    got_blured=false;
                    Mix_Resume(0);
                    record_time(time_counter_pause);
                    SDL_ClearQueuedAudio(-1);
                    break;
                }
                else if(e_pause.type==SDL_MOUSEBUTTONDOWN)
                {
                    if (e_pause.button.button==SDL_BUTTON_LEFT)
                    {
                        x_click=e_pause.button.x;
                        y_click=e_pause.button.y;
                        click=true;
                    }
                    else if(event.button.button==SDL_BUTTON_RIGHT)
                    {

                    }
                }
                else if (e_pause.type==SDL_MOUSEMOTION)
                {
                    x_mouse=e_pause.motion.x;
                    y_mouse=e_pause.motion.y;
                }
            }
            if (!got_blured)
            {
                blur_screen();
                got_blured=true;
            }
            pause_menu();
            SDL_RenderPresent(m_renderer);
            SDL_Delay(5);
        }
        //***************************************************************************************************************earthquake
        if (earthquake)
        {
            for (int i=0; i<15; i++)
            {
                for (int j=0; j<20; j++)
                {
                    if (!map[i][j].exist)
                        continue;
                    int c=0;
                    for (int k=-1; k<=1; k++)
                    {
                        for (int l=-1; l<=1; l++)
                        {
                            if (k*l!=0 or (k==0 and l==0))
                                continue;
                            if (i+k<0 or i+k>14 or j+l<0 or j+l>19)
                                continue;
                            if (map[i+k][j+l].exist)
                                c++;
                        }
                    }
                    if (c<=2)
                        map[i][j].earthed=true;
                }
            }
        }
        while (earthquake)
        {
            Mix_Pause(0);
            Mix_PlayChannel(-1, sound_earthquake, 0);
            for (int l=0; l<15; l++)
            {
                for (int k=0; k<20; k++)
                {
                    if (!map[l][k].exist or !map[l][k].earthed)
                        continue;
                    score++;
                    double dy_dropping=80;
                    map[l][k].exist= false;
                    double x0_dropping=(W-L_g)/2+(k+0.5)*rad, y0_dropping=(l+0.5)*rad;
                    bool is_out=false;
                    while (!is_out)
                    {
                        int dx=rand()%10-3;
                        SDL_SetRenderDrawColor(m_renderer, 255, 255, 255, 255);
                        SDL_RenderClear(m_renderer);

                        //screen show///////////////////////////////////////////////////////////////

                        switch (character) {
                            case 0:                   //bob
                            {
                                boxRGBA(m_renderer, 0, 0, W, H, 247, 221, 12, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bob.jpg",
                                            W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
                                break;
                            }
                            case 1:                   //patrik
                            {
                                boxRGBA(m_renderer, 0, 0, W, H, 243, 174, 158, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\patrik.jpg",
                                            W-(W-L_g)/2, 0, (W-L_g)/2, H_g);
                                break;
                            }
                            case 2:                   //oktapus
                            {

                                boxRGBA(m_renderer, 0, 0, W, H, 0, 0, 0, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\oktapus.jpg",
                                            W-(W-L_g)/2+dx, 0, (W-L_g)/2, H_g);
                                break;
                            }
                            case 3:                   //mrkrabs
                            {
                                boxRGBA(m_renderer, 0, 0, W, H, 241, 60, 75, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\mrkrabs.jpg",
                                            W-(W-L_g)/2+dx, 0, (W-L_g)/2, H_g);
                                break;
                            }
                            case 4:                  //plankton
                            {
                                boxRGBA(m_renderer, 0, 0, W, H, 108, 163, 160, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\plankton.jpg",
                                            W-(W-L_g)/2+dx, 0, (W-L_g)/2, H_g);
                                break;
                            }
                            case 5:                 //gary
                            {
                                boxRGBA(m_renderer, 0, 0, W, H, 134, 203, 236, 255);
                                renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\gary.jpg",
                                            W-(W-L_g)/2+dx, 0, (W-L_g)/2, H_g);
                                break;
                            }
                        }
                        if (ice)
                        {
                            draw(m_renderer,snowy_background_t, snowy_background_r,
                                 (W-L_g)/2+dx, 0, L_g, H_g);
                        }
                        else
                            draw(m_renderer,background_t, background_r,
                                 (W-L_g)/2+dx, 0, L_g, H_g);
                        draw(m_renderer, frame_t, frame_r,
                             (W-L_g)/2-5+dx, 0, L_g+5, H_g+5);

                        draw(m_renderer, canon_t, canon_r,
                             W/2-50, H_g, 56, H-H_g);
                        draw(m_renderer, cloud_t, cloud_r,
                             (W-L_g)/2-59, H_g, 118, 70);
                        draw(m_renderer, laser_t, laser_r,
                             (W-L_g)/2+dx, 600, 800, 5);

                        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\earthquake_back.png",
                                    (W/2)+dx, H/2, 200, 200);
                        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\earthquake_back.png",
                                    (W/2-200)+dx, (H/2-200), 100, 100);
                        renderImage("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\earthquake_back.png",
                                    (W/2-200)+dx, (H/2+100), 150, 150);
                        y0_dropping+=dy_dropping;
                        filledCircleRGBA(m_renderer, x0_dropping, y0_dropping+dy_dropping, rad/2,
                                         map[l][k].r, map[l][k].g, map[l][k].b, 255);
                        canons_drawing();
                        for (int i=14; i>=0; i--)
                        {
                            for (int j=0; j<20; j++)
                            {
                                if (!map[i][j].exist)
                                    continue;
                                if (map[i][j].r==20 and
                                    map[i][j].g==20 and
                                    map[i][j].b==20)
                                {
                                    draw(m_renderer, jellyfish_t, jellyfish_r, (W - L_g) / 2 + j * rad - 2 +dx, i * rad - 2 , rad + 4, rad + 4);
                                }
                                else
                                {
                                    filledCircleRGBA(m_renderer, (W-L_g)/2+(j+0.5)*rad +dx, (i+0.5)*rad, rad/2,
                                                     map[i][j].r, map[i][j].g, map[i][j].b, map[i][j].a);
                                    draw(m_renderer, bubble_t, bubble_r, (W - L_g) / 2 + j * rad - 2 +dx , i * rad - 2, rad + 4, rad + 4);
                                }
                                if (map[i][j].ice)
                                    draw(m_renderer, ice_t, ice_r, (W - L_g) / 2 + j * rad - 2 +dx, i * rad - 2, rad + 4, rad + 4);
                                if (map[i][j].clock)
                                    draw(m_renderer, clock_icon_t, clock_icon_r, (W - L_g) / 2 + j * rad +dx, i * rad, rad , rad);
                            }
                        }
                        draw(m_renderer, setting_t, setting_r, W-(W-L_g)/2-(H-H_g), H_g, H-H_g, H-H_g);
                        show_score();
                        SDL_RenderPresent(m_renderer);
                        SDL_Delay(7);
                        if (y0_dropping>=700)
                            is_out=true;
                    }
                }
            }
            if (time_counter_earthquake>6000)
            {
                falling_balls();
                earthquake=false;
                Mix_Resume(0);
                for (int i=0; i<15; i++)
                {
                    for (int j=0; j<20; j++)
                    {
                        if (!map[i][j].exist)
                            continue;
                        map[i][j].earthed= false;
                    }
                }
            }

        }
        SDL_RenderPresent(m_renderer);
        SDL_Delay(3);
    }
}
//***************************************************************************************************************************************
//***************************************************************************************************************************************
//***************************************************************************************************************************************
//***************************************************************************************************************************************
//***************************************************************************************************************************************
//***************************************************************************************************************************************
void my_line(SDL_Renderer *Renderer, int x_1, int y_1, int L, double theta,int widht, int R, int G, int B )
{
    int x_2 = x_1 + L*cos(theta);
    int y_2 = y_1 - L*sin(theta);
    thickLineRGBA(Renderer,x_1,y_1,x_2,y_2,widht,R,G,B,255);
}
void rect(SDL_Renderer *Renderer, int x,int y,int w,int h,int R, int G, int B, int fill_boolian )
{
    SDL_Rect rectangle ;
    rectangle.x = x;
    rectangle.y = y;
    rectangle.w = w;
    rectangle.h = h;
    SDL_SetRenderDrawColor(Renderer, R, G, B, 255);
    if (fill_boolian==1)
        SDL_RenderFillRect(Renderer, &rectangle);
    SDL_RenderDrawRect(Renderer, &rectangle);
}
void ellipse(SDL_Renderer *Renderer, int x, int y, int Radius1, int Radius2, int R, int G, int B, int fill_boolian)
{
    if(fill_boolian==1)
        filledEllipseRGBA(Renderer,x,y,Radius1,Radius2,R,G,B,255);
    if(fill_boolian==0)
        ellipseRGBA(Renderer,x,y,Radius1,Radius2,R,G,B,255);
}
void window_color(SDL_Renderer *Renderer, int R, int G, int B)
{
    SDL_SetRenderDrawColor( Renderer, R, G, B, 255 );
    SDL_RenderClear( Renderer );
}
void menu1(SDL_Renderer* Renderer)
{

    SDL_Event *e = new SDL_Event();
    bool Exit = false;
    int x_m;
    int y_m;
    SDL_Texture* texture1 = SDL_CreateTextureFromSurface(Renderer, imageSurface1);
    readUserDataFromFile(filename);
    int x = iaaaa(text);
    while(!Exit)
    {

        SDL_RenderCopy(Renderer, texture1, nullptr, nullptr);
        if (users[x].tem==0)
        {
            draw(Renderer , z0_t,z0_r,23,23,126,170 );
        }
        if (users[x].tem==1)
        {
            draw(Renderer , z1_t,z1_r,23,23,126,170 );
        }
        if (users[x].tem==2)
        {
            draw(Renderer , z2_t,z2_r,23,23,126,170 );
        }
        if (users[x].tem==3)
        {
            draw(Renderer , z3_t,z3_r,23,23,126,170 );
        }
        if (users[x].tem==4)
        {
            draw(Renderer , z4_t,z4_r,23,23,126,170 );
        }
        if (users[x].tem==5)
        {
            draw(Renderer , z5_t,z5_r,23,23,126,170 );
        }
        textRGBA1(Renderer,20,181,140,60,text.c_str() , 35,0,0,0,255);
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>378&&x_m<717&&y_m>129&&y_m<245)
                    {
                        SDL_DestroyTexture(texture1);
                        modegame(Renderer);
                    }
                    if(x_m>401&&x_m<694&&y_m>269&&y_m<348)
                    {
                        SDL_DestroyTexture(texture1);
                        menutazimat(Renderer);
                    }
                    if(x_m>400&&x_m<694&&y_m>371&&y_m<448)
                    {
                        SDL_DestroyTexture(texture1);
                        jadval(Renderer);
                    }
                    if(x_m>1030&&x_m<1181&&y_m>17&&y_m<85)
                    {
                        SDL_DestroyTexture(texture1);
                        SDL_DestroyRenderer(m_renderer);
                        SDL_DestroyWindow(window);
                        SDL_Quit();
                        IMG_Quit();
                        exit(0);
                        break;
                    }
                }
                switch( e->key.keysym.sym )
                {

                }
            }
        }
    }
}

void menutazimat(SDL_Renderer* Renderer)
{
    Mix_Music* music12 = Mix_LoadMUS("1.mp3");
    Mix_Music* music22= Mix_LoadMUS("2.mp3");
    Mix_Music* music32 = Mix_LoadMUS("3.mp3");
    SDL_Event *e = new SDL_Event();
    bool Exit = false;
    int x_m;
    int y_m;
    int y = iaaaa(text);

    int n=1,v;

    SDL_Texture* texture01_0 = SDL_CreateTextureFromSurface(Renderer, imageSurface01_0);
    SDL_Texture* texture01_20 = SDL_CreateTextureFromSurface(Renderer, imageSurface01_20);
    SDL_Texture* texture01_40 = SDL_CreateTextureFromSurface(Renderer, imageSurface01_40);
    SDL_Texture* texture01_60 = SDL_CreateTextureFromSurface(Renderer, imageSurface01_60);
    SDL_Texture* texture01_80= SDL_CreateTextureFromSurface(Renderer, imageSurface01_80);
    SDL_Texture* texture01_100 = SDL_CreateTextureFromSurface(Renderer, imageSurface01_100);
    SDL_Texture* texture02_0 = SDL_CreateTextureFromSurface(Renderer, imageSurface02_0);
    SDL_Texture* texture02_20 = SDL_CreateTextureFromSurface(Renderer, imageSurface02_20);
    SDL_Texture* texture02_40 = SDL_CreateTextureFromSurface(Renderer, imageSurface02_40);
    SDL_Texture* texture02_60 = SDL_CreateTextureFromSurface(Renderer, imageSurface02_60);
    SDL_Texture* texture02_80= SDL_CreateTextureFromSurface(Renderer, imageSurface02_80);
    SDL_Texture* texture02_100 = SDL_CreateTextureFromSurface(Renderer, imageSurface02_100);
    SDL_Texture* texture03_0 = SDL_CreateTextureFromSurface(Renderer, imageSurface03_0);
    SDL_Texture* texture03_20 = SDL_CreateTextureFromSurface(Renderer, imageSurface03_20);
    SDL_Texture* texture03_40 = SDL_CreateTextureFromSurface(Renderer, imageSurface03_40);
    SDL_Texture* texture03_60 = SDL_CreateTextureFromSurface(Renderer, imageSurface03_60);
    SDL_Texture* texture03_80= SDL_CreateTextureFromSurface(Renderer, imageSurface03_80);
    SDL_Texture* texture03_100 = SDL_CreateTextureFromSurface(Renderer, imageSurface03_100);
    while(!Exit)
    {
        if (n==1 && volom ==0)
        {
            SDL_RenderCopy(Renderer, texture01_0, nullptr, nullptr);
        }
        if (n==1 && volom ==20)
        {
            SDL_RenderCopy(Renderer, texture01_20, nullptr, nullptr);
        }
        if (n==1 && volom ==40)
        {
            SDL_RenderCopy(Renderer, texture01_40, nullptr, nullptr);
        }
        if (n==1 && volom ==60)
        {
            SDL_RenderCopy(Renderer, texture01_60, nullptr, nullptr);
        }
        if (n==1 && volom ==80)
        {
            SDL_RenderCopy(Renderer, texture01_80, nullptr, nullptr);
        }
        if (n==1 && volom ==100)
        {
            SDL_RenderCopy(Renderer, texture01_100, nullptr, nullptr);
        }
        if (n==2 && volom ==0)
        {
            SDL_RenderCopy(Renderer, texture02_0, nullptr, nullptr);
        }
        if (n==2 && volom ==20)
        {
            SDL_RenderCopy(Renderer, texture02_20, nullptr, nullptr);
        }
        if (n==2 && volom ==40)
        {
            SDL_RenderCopy(Renderer, texture02_40, nullptr, nullptr);
        }
        if (n==2 && volom ==60)
        {
            SDL_RenderCopy(Renderer, texture02_60, nullptr, nullptr);
        }
        if (n==2 && volom ==80)
        {
            SDL_RenderCopy(Renderer, texture02_80, nullptr, nullptr);
        }
        if (n==2 && volom ==100)
        {
            SDL_RenderCopy(Renderer, texture02_100, nullptr, nullptr);
        }
        if (n==3 && volom ==0)
        {
            SDL_RenderCopy(Renderer, texture03_0, nullptr, nullptr);
        }
        if (n==3 && volom ==20)
        {
            SDL_RenderCopy(Renderer, texture03_20, nullptr, nullptr);
        }
        if (n==3 && volom ==40)
        {
            SDL_RenderCopy(Renderer, texture03_40, nullptr, nullptr);
        }
        if (n==3 && volom ==60)
        {
            SDL_RenderCopy(Renderer, texture03_60, nullptr, nullptr);
        }
        if (n==3 && volom ==80)
        {
            SDL_RenderCopy(Renderer, texture03_80, nullptr, nullptr);
        }
        if (n==3 && volom ==100)
        {
            SDL_RenderCopy(Renderer, texture03_100, nullptr, nullptr);
        }
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>735&&x_m<917&&y_m>663&&y_m<735)
                    {
                        SDL_DestroyTexture(texture01_0);
                        SDL_DestroyTexture(texture01_20);
                        SDL_DestroyTexture(texture01_40);
                        SDL_DestroyTexture(texture01_60);
                        SDL_DestroyTexture(texture01_80);
                        SDL_DestroyTexture(texture01_100);
                        SDL_DestroyTexture(texture02_0);
                        SDL_DestroyTexture(texture02_20);
                        SDL_DestroyTexture(texture02_40);
                        SDL_DestroyTexture(texture02_60);
                        SDL_DestroyTexture(texture02_80);
                        SDL_DestroyTexture(texture02_100);
                        SDL_DestroyTexture(texture03_0);
                        SDL_DestroyTexture(texture03_20);
                        SDL_DestroyTexture(texture03_40);
                        SDL_DestroyTexture(texture03_60);
                        SDL_DestroyTexture(texture03_80);
                        SDL_DestroyTexture(texture03_100);
                        sound_seting(Renderer);
                    }
                    if(x_m>244&&x_m<676&&y_m>659&&y_m<735)
                    {
                        SDL_DestroyTexture(texture01_0);
                        SDL_DestroyTexture(texture01_20);
                        SDL_DestroyTexture(texture01_40);
                        SDL_DestroyTexture(texture01_60);
                        SDL_DestroyTexture(texture01_80);
                        SDL_DestroyTexture(texture01_100);
                        SDL_DestroyTexture(texture02_0);
                        SDL_DestroyTexture(texture02_20);
                        SDL_DestroyTexture(texture02_40);
                        SDL_DestroyTexture(texture02_60);
                        SDL_DestroyTexture(texture02_80);
                        SDL_DestroyTexture(texture02_100);
                        SDL_DestroyTexture(texture03_0);
                        SDL_DestroyTexture(texture03_20);
                        SDL_DestroyTexture(texture03_40);
                        SDL_DestroyTexture(texture03_60);
                        SDL_DestroyTexture(texture03_80);
                        SDL_DestroyTexture(texture03_100);
                        menu1( Renderer);
                    }
                    if(x_m>202&&x_m<461&&y_m>197&&y_m<264)
                    {
                        n =3;
                        playmusic(Renderer, volom , n);
                    }
                    if(x_m>477&&x_m<736&&y_m>197&&y_m<264)
                    {
                        n=2;
                        playmusic(Renderer, volom , n);
                    }
                    if(x_m>753&&x_m<1013&&y_m>197&&y_m<264)
                    {
                        n=1;
                        playmusic(Renderer, volom , n);
                    }
                    if(x_m>237&&x_m<461&&y_m>399&&y_m<458)
                    {
                        volom = 0;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);

                    }
                    if(x_m>482&&x_m<708&&y_m>399&&y_m<458)
                    {
                        volom = 20;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);
                    }
                    if(x_m>736&&x_m<961&y_m>399&&y_m<458)
                    {
                        volom = 40;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);
                    }
                    if(x_m>236&&x_m<460&&y_m>488&&y_m<547)
                    {
                        volom = 60;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);

                    }
                    if(x_m>486&&x_m<711&&y_m>488&&y_m<547)
                    {
                        volom = 80;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);
                    }
                    if(x_m>736&&x_m<962&&y_m>488&&y_m<547)
                    {
                        volom = 100;
                        v =  volom * MIX_MAX_VOLUME / 100;
                        Mix_VolumeMusic(v);
                    }
                }
            }
        }
    }
}
int readUserDataFromFile(const std::string& filename) {
    std::ifstream file(filename);
    int count = 0;
    file >> count1;
    if (file.is_open()) {
        while (file >> users[count].username >> users[count].score1 >> users[count].score2 >> users[count].score3 >> users[count].tem   && count < MAX_USERS) {
            count++;
        }

        file.close();
    }

    return count;
}

void writeUserDataToFile(const std::string& filename, int count) {
    std::ofstream file(filename);
    if (file.is_open()) {
        file << count1 <<"\n";
        for (int i = 0; i < count; ++i) {
            file << users[i].username << " " << users[i].score1 << " " << users[i].score2 << " " << users[i].score3
                 <<  " " <<  users[i].tem   <<"\n";
        }

        // Move file.close() outside of the loop
        file.close();
    }
}


void updateUserData(const std::string& filename, const std::string& username, int newScore1, int newScore2, int newScore3,int& count)
{
    int index = -1;

    for (int i = 0; i < count; ++i) {
        if (users[i].username == username) {
            index = i;
            break;
        }
    }

    if (index != -1) {
        // User exists, update scores if new scores are higher
        if (newScore1 > users[index].score1) {
            users[index].score1 = newScore1;

        } else {

        }

        if (newScore2 > users[index].score2) {
            users[index].score2 = newScore2;

        } else {

        }

        if (newScore3 > users[index].score3) {
            users[index].score3 = newScore3;

        } else {

        }
    } else {
        // User does not exist, add new user
        if (count < MAX_USERS) {
            users[count] = {username, newScore1, newScore2, newScore3};

            count++;
        } else {

        }
    }
    // Sort users based on total score in descending order
    std::sort(users, users + count, [](const UserData& a, const UserData& b) {
        return (a.score1 + a.score2 + a.score3) > (b.score1 + b.score2 + b.score3);
    });
    // Write updated user data to file
    writeUserDataToFile(filename, count);
}
void jadval(SDL_Renderer* Renderer)
{
    SDL_Event *e = new SDL_Event();
    bool Exit = false;
    int x_m;
    int y_m;
    int w=1,l=57;
    SDL_Texture* texture3 = SDL_CreateTextureFromSurface(Renderer, imageSurface3);
    readUserDataFromFile(filename);
    string text0= users[0].username,text1= users[1].username,text2= users[2].username,text3= users[3].username,text4= users[4].username,text5= users[5].username,
            text6= users[6].username,text7= users[7].username,
            score10= to_string(users[0].score1),score11= to_string(users[1].score1), score12= to_string(users[2].score1),score13= to_string(users[3].score1),
            score14= to_string(users[4].score1), score15= to_string(users[5].score1), score16= to_string(users[6].score1),score17= to_string(users[7].score1),
            score20= to_string(users[0].score2),score21= to_string(users[1].score2), score22= to_string(users[2].score2),score23= to_string(users[3].score2),
            score24= to_string(users[4].score2), score25= to_string(users[5].score2), score26= to_string(users[6].score2),score27= to_string(users[7].score2),
            score30= to_string(users[0].score3),score31= to_string(users[1].score3), score32= to_string(users[2].score3),score33= to_string(users[3].score3),
            score34= to_string(users[4].score3), score35= to_string(users[5].score3), score36= to_string(users[6].score3),score37= to_string(users[7].score3);
    int xuser=188, yuser=180, xscore1=535,xscore2=685,xscore3=833;
    int wscore10=35*score10.length(),wscore11=35*score11.length(),wscore12=35*score12.length(),wscore13=35*score13.length(),wscore14=35*score14.length(),
            wscore15=35*score15.length(),wscore16=35*score16.length(),wscore17=35*score17.length(),wscore20=35*score20.length(),wscore21=35*score21.length(),
            wscore22=35*score22.length(),wscore23=35*score23.length(),wscore24=35*score24.length(),wscore25=35*score25.length(),wscore26=35*score26.length(),
            wscore27=35*score27.length(),wscore30=35*score30.length(),wscore31=35*score31.length(),wscore32=35*score32.length(),wscore33=35*score33.length(),
            wscore34=35*score34.length(),wscore35=35*score35.length(),wscore36=35*score36.length(),wscore37=35*score37.length();

    while(!Exit)
    {
        SDL_RenderCopy(Renderer, texture3, nullptr, nullptr);
        textRGBA1(Renderer, xuser, yuser+(0*70),text0.length()*14,l, text0.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(1*70),text1.length()*14,l, text1.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(2*70),text2.length()*14,l, text2.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(3*70),text3.length()*14,l, text3.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(4*70),text4.length()*14,l, text4.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(5*70),text5.length()*14,l, text5.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(6*70),text6.length()*14,l, text6.c_str(),24,0,0,0,255);
        textRGBA1(Renderer, xuser, yuser+(7*70),text7.length()*14,l, text7.c_str(),24,0,0,0,255);
        if(users[0].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(0*70),wscore10,l, score10.c_str(),100,0,0,0,255);
        }
        if(users[1].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(1*70),wscore11,l, score11.c_str(),100,0,0,0,255);
        }
        if(users[2].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(2*70),wscore12,l, score12.c_str(),100,0,0,0,255);
        }
        if(users[3].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(3*70),wscore13,l, score13.c_str(),100,0,0,0,255);
        }
        if(users[4].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(4*70),wscore14,l, score14.c_str(),100,0,0,0,255);
        }
        if(users[5].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(5*70),wscore15,l, score15.c_str(),100,0,0,0,255);
        }
        if(users[6].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(6*70),wscore16,l, score16.c_str(),100,0,0,0,255);
        }
        if(users[7].score1!=0)
        {
            textRGBA1(Renderer, xscore1, yuser+(7*70),wscore17,l, score17.c_str(),100,0,0,0,255);
        }
        if(users[0].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(0*70),wscore20,l, score20.c_str(),100,0,0,0,255);
        }
        if(users[1].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(1*70),wscore21,l, score21.c_str(),100,0,0,0,255);
        }
        if(users[2].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(2*70),wscore22,l, score22.c_str(),100,0,0,0,255);
        }
        if(users[3].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(3*70),wscore23,l, score23.c_str(),100,0,0,0,255);
        }
        if(users[4].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(4*70),wscore24,l, score24.c_str(),100,0,0,0,255);
        }
        if(users[5].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(5*70),wscore25,l, score25.c_str(),100,0,0,0,255);
        }
        if(users[6].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(6*70),wscore26,l, score26.c_str(),100,0,0,0,255);
        }
        if(users[7].score2!=0)
        {
            textRGBA1(Renderer, xscore2, yuser+(7*70),wscore27,l, score27.c_str(),100,0,0,0,255);
        }
        if(users[0].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(0*70),wscore30,l, score30.c_str(),100,0,0,0,255);
        }
        if(users[1].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(1*70),wscore31,l, score31.c_str(),100,0,0,0,255);
        }
        if(users[2].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(2*70),wscore32,l, score32.c_str(),100,0,0,0,255);
        }
        if(users[3].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(3*70),wscore33,l, score33.c_str(),100,0,0,0,255);
        }
        if(users[4].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(4*70),wscore34,l, score34.c_str(),100,0,0,0,255);
        }
        if(users[5].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(5*70),wscore35,l, score35.c_str(),100,0,0,0,255);
        }
        if(users[6].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(6*70),wscore36,l, score36.c_str(),100,0,0,0,255);
        }
        if(users[7].score3!=0)
        {
            textRGBA1(Renderer, xscore3, yuser+(7*70),wscore37,l, score37.c_str(),100,0,0,0,255);
        }
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>425&&x_m<736&&y_m>696&&y_m<744)
                    {
                        SDL_DestroyTexture(texture3);
                        menu1(Renderer);
                    }
                }
            }
        }
    }
}
void playmusic(SDL_Renderer* Renderer, int x , int n)
{
    Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, 2048);
    Mix_Music* music1 = Mix_LoadMUS("1.mp3");
    Mix_Music* music2 = Mix_LoadMUS("2.mp3");
    Mix_Music* music3 = Mix_LoadMUS("3.mp3");

    int volume =  x * MIX_MAX_VOLUME / 100;
    if (n ==1)
    {

        Mix_VolumeMusic(volume);
        Mix_PlayMusic(music1, 100);
    }
    if (n ==2)
    {
        Mix_VolumeMusic(volume);
        Mix_PlayMusic(music2, 100);
    }
    if (n ==3)
    {
        Mix_VolumeMusic(volume);
        Mix_PlayMusic(music3, 100);
    }
}
void textRGBA1(SDL_Renderer *renderer, int x, int y,int w,int l, const char *text,  int fontSize, Uint8 R, Uint8 G, Uint8 B, Uint8 A) {
    // Initialize SDL_ttf
    if (TTF_Init() == -1) {
        std::cerr << "SDL_ttf initialization failed: " << TTF_GetError() << std::endl;
        return;
    }

    // Open the font
    TTF_Font *font = TTF_OpenFont("1.ttf", fontSize);
    if (!font) {
        std::cerr << "Font loading failed: " << TTF_GetError() << std::endl;
        TTF_Quit();
        return;
    }

    // Set the text color
    SDL_Color textColor = {R, G, B, A};

    // Render the text surface
    SDL_Surface *textSurface = TTF_RenderText_Solid(font, text, textColor);
    if (!textSurface) {
        // std::cerr << "Text rendering failed: " << TTF_GetError() << std::endl;
        TTF_CloseFont(font);
        TTF_Quit();
        return;
    }

    // Create texture from surface
    SDL_Texture *textTexture = SDL_CreateTextureFromSurface(renderer, textSurface);
    if (!textTexture) {
        //std::cerr << "Texture creation failed: " << SDL_GetError() << std::endl;
        SDL_FreeSurface(textSurface);
        TTF_CloseFont(font);
        TTF_Quit();
        return;
    }

    // Get text dimensions
    int textWidth = w;
    int textHeight = l;

    // Set the rendering area and draw the text texture
    SDL_Rect renderQuad = {x, y, textWidth, textHeight};
    SDL_RenderCopy(renderer, textTexture, nullptr, &renderQuad);

    // Clean up resources
    SDL_DestroyTexture(textTexture);
    SDL_FreeSurface(textSurface);
    TTF_CloseFont(font);
    TTF_Quit();
}
void menuusre (SDL_Renderer* Renderer)
{
    SDL_Event ev;
    bool Exit = false;
    int x_m;
    int y_m;
    SDL_Texture* texture4 = SDL_CreateTextureFromSurface(Renderer, imageSurface4);
    SDL_StartTextInput();
    while(!Exit)
    {
        SDL_RenderCopy(Renderer, texture4, nullptr, nullptr);
        textRGBA1(Renderer,346,236,22*text.length(),90,text.c_str(),100,0,0,0,255  );
        SDL_RenderPresent(Renderer);
        while(SDL_PollEvent(&ev) !=0)
        {
            if (ev.type == SDL_QUIT)
                Exit = false;
            else if (ev.type == SDL_TEXTINPUT || ev.type == SDL_KEYDOWN)
            {
                system("cls");
                if (ev.type == SDL_KEYDOWN && ev.key.keysym.sym ==SDLK_BACKSPACE && text.length() >0  )
                {text = text.substr(0, text.length()-1);}
                if (ev.type == SDL_TEXTINPUT&&text.length() <23)
                {text += ev.text.text;}
            }
            if( ev .type != SDL_KEYDOWN )
            {
                x_m=ev.button.x;
                y_m=ev.button.y;
                if (ev.type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>462&&x_m<737&&y_m>339&&y_m<390)
                    {
                        SDL_DestroyTexture(texture4);
                        testuser(Renderer);
                    }
                }
                switch( ev.key.keysym.sym )
                {

                }
            }
        }

    }
    SDL_StopTextInput();
}
void testuser (SDL_Renderer* Renderer)
{
    int x=0,y;
    if (!text.empty())
    {
        for (int i=0;i<text.size();i++)
        {
            if (text[i]==' ')
            {
                text[i] = '_';
            }
        }
        readUserDataFromFile(filename);
        for (int i = 0; i <8; i++)
        {
            if (text == users[i].username )
            {
                x=1;
            }
        }
        if (x == 1)
        {
            menu1(Renderer);
        }
        if (x == 0)
        {
            old_and_new_acunte (Renderer);
        }
    }

}
void old_and_new_acunte(SDL_Renderer* Renderer)
{
    SDL_Event *e = new SDL_Event();
    bool Exit = false;
    int x_m;
    int y_m;
    SDL_Texture* texture5 = SDL_CreateTextureFromSurface(Renderer, imageSurface5);
    while(!Exit)
    {
        SDL_RenderClear(Renderer);
        SDL_RenderCopy(Renderer, texture5, nullptr, nullptr);
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>301&&x_m<562&&y_m>292&&y_m<398)//NO
                    {
                        SDL_DestroyTexture(texture5);
                        IMG_Quit();
                        menuusre(Renderer);
                    }
                    if(x_m>656&&x_m<916&&y_m>292&&y_m<399)//YES
                    {

                        SDL_DestroyTexture(texture5);
                        IMG_Quit();
                        tem_menu(Renderer);
                    }
                }
                switch( e->key.keysym.sym )
                {

                }
            }
        }
    }
}
int iaaaa(const std::string& username)
{
    readUserDataFromFile(filename);
    int index = -1;

    for (int i = 0; i < 8; ++i) {
        if (users[i].username == username) {
            index = i;
            break;
        }
    }
    return index;
}
int ibbbb(const std::string& username)
{
    readUserDataFromFile(filename);
    int index = 0;

    for (int i = 0; i < 8; ++i) {
        if (!users[i].username.empty()) {
            index+=1;
            break;
        }
    }
    return index;
}
void tem_menu (SDL_Renderer* Renderer)
{
    readUserDataFromFile(filename);
    updateUserData(filename, text, 0, 0, 0,count1);
    int x = iaaaa(text);
    SDL_Event *e = new SDL_Event();
    bool Exit = false;

    int x_m;
    int y_m;
    SDL_Texture* texture7_1 = SDL_CreateTextureFromSurface(Renderer, imageSurface7_1);
    SDL_Texture* texture70 = SDL_CreateTextureFromSurface(Renderer, imageSurface70);
    SDL_Texture* texture71 = SDL_CreateTextureFromSurface(Renderer, imageSurface71);
    SDL_Texture* texture72 = SDL_CreateTextureFromSurface(Renderer, imageSurface72);
    SDL_Texture* texture73 = SDL_CreateTextureFromSurface(Renderer, imageSurface73);
    SDL_Texture* texture74 = SDL_CreateTextureFromSurface(Renderer, imageSurface74);
    SDL_Texture* texture75 = SDL_CreateTextureFromSurface(Renderer, imageSurface75);
    SDL_Texture* texture8= SDL_CreateTextureFromSurface(Renderer, imageSurface8);
    while(!Exit)
    {
        if (users[x].tem==-1)
        {
            SDL_RenderCopy(Renderer, texture7_1, nullptr, nullptr);
        }
        if (users[x].tem==0)
        {
            SDL_RenderCopy(Renderer, texture70, nullptr, nullptr);
        }
        if (users[x].tem==1)
        {
            SDL_RenderCopy(Renderer, texture71, nullptr, nullptr);
        }
        if (users[x].tem==2)
        {
            SDL_RenderCopy(Renderer, texture72, nullptr, nullptr);
        }
        if (users[x].tem==3)
        {
            SDL_RenderCopy(Renderer, texture73, nullptr, nullptr);
        }
        if (users[x].tem==4)
        {
            SDL_RenderCopy(Renderer, texture74, nullptr, nullptr);
        }
        if (users[x].tem==5)
        {
            SDL_RenderCopy(Renderer, texture75, nullptr, nullptr);
        }

        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>275&&x_m<579&&y_m>45&&y_m<234)
                    {
                        users[x].tem=5;
                    }
                    if(x_m>613&&x_m<918&&y_m>257&&y_m<439)
                    {
                        users[x].tem=1;
                    }
                    if(x_m>609&&x_m<919&&y_m>46&&y_m<240)
                    {
                        users[x].tem=0;
                    }
                    if(x_m>274&&x_m<577&&y_m>255&&y_m<442)
                    {
                        users[x].tem=2;
                    }
                    if(x_m>275&&x_m<580&&y_m>462&&y_m<650)
                    {
                        users[x].tem=4;
                    }
                    if(x_m>615&&x_m<919&&y_m>457&&y_m<648)
                    {
                        users[x].tem=3;
                    }
                    if(x_m>433&&x_m<766&&y_m>675&&y_m<766)
                    {
                        if (users[x].tem==-1)
                        {
                            SDL_RenderCopy(Renderer, texture8, nullptr, nullptr);
                            SDL_Delay(3000);
                        }
                        else
                        {
                            writeUserDataToFile(filename, count1);
                            SDL_DestroyTexture(texture70);
                            SDL_DestroyTexture(texture71);
                            SDL_DestroyTexture(texture72);
                            SDL_DestroyTexture(texture73);
                            SDL_DestroyTexture(texture74);
                            SDL_DestroyTexture(texture75);
                            SDL_DestroyTexture(texture7_1);
                            SDL_DestroyTexture(texture8);
                            IMG_Quit();
                            menu1(Renderer);
                        }
                    }
                }
                switch( e->key.keysym.sym )
                {

                }
            }
        }
        SDL_RenderPresent(Renderer);
    }
}
void chang_tem_menu (SDL_Renderer* Renderer)
{
    readUserDataFromFile(filename);
    updateUserData(filename, text, 0, 0, 0,count1);
    int x = iaaaa(text);
    SDL_Event *e = new SDL_Event();
    bool Exit = false;

    int x_m;
    int y_m;
    SDL_Texture* texture9_1 = SDL_CreateTextureFromSurface(Renderer, imageSurface9_1);
    SDL_Texture* texture90 = SDL_CreateTextureFromSurface(Renderer, imageSurface90);
    SDL_Texture* texture91 = SDL_CreateTextureFromSurface(Renderer, imageSurface91);
    SDL_Texture* texture92 = SDL_CreateTextureFromSurface(Renderer, imageSurface92);
    SDL_Texture* texture93 = SDL_CreateTextureFromSurface(Renderer, imageSurface93);
    SDL_Texture* texture94 = SDL_CreateTextureFromSurface(Renderer, imageSurface94);
    SDL_Texture* texture95 = SDL_CreateTextureFromSurface(Renderer, imageSurface95);
    SDL_Texture* texture10= SDL_CreateTextureFromSurface(Renderer, imageSurface10);
    while(!Exit)
    {
        if (users[x].tem==-1)
        {
            SDL_RenderCopy(Renderer, texture9_1, nullptr, nullptr);
        }
        if (users[x].tem==0)
        {
            SDL_RenderCopy(Renderer, texture90, nullptr, nullptr);
        }
        if (users[x].tem==1)
        {
            SDL_RenderCopy(Renderer, texture91, nullptr, nullptr);
        }
        if (users[x].tem==2)
        {
            SDL_RenderCopy(Renderer, texture92, nullptr, nullptr);
        }
        if (users[x].tem==3)
        {
            SDL_RenderCopy(Renderer, texture93, nullptr, nullptr);
        }
        if (users[x].tem==4)
        {
            SDL_RenderCopy(Renderer, texture94, nullptr, nullptr);
        }
        if (users[x].tem==5)
        {
            SDL_RenderCopy(Renderer, texture95, nullptr, nullptr);
        }

        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>349&&x_m<534&&y_m>672&&y_m<756)
                    {
                        SDL_DestroyTexture(texture90);
                        SDL_DestroyTexture(texture91);
                        SDL_DestroyTexture(texture92);
                        SDL_DestroyTexture(texture93);
                        SDL_DestroyTexture(texture94);
                        SDL_DestroyTexture(texture95);
                        SDL_DestroyTexture(texture9_1);
                        SDL_DestroyTexture(texture10);
                        IMG_Quit();
                        sound_seting(Renderer);
                    }
                    if(x_m>275&&x_m<579&&y_m>45&&y_m<234)
                    {
                        users[x].tem=5;
                    }
                    if(x_m>613&&x_m<918&&y_m>257&&y_m<439)
                    {
                        users[x].tem=1;
                    }
                    if(x_m>609&&x_m<919&&y_m>46&&y_m<240)
                    {
                        users[x].tem=0;
                    }
                    if(x_m>274&&x_m<577&&y_m>255&&y_m<442)
                    {
                        users[x].tem=2;
                    }
                    if(x_m>275&&x_m<580&&y_m>462&&y_m<650)
                    {
                        users[x].tem=4;
                    }
                    if(x_m>615&&x_m<919&&y_m>457&&y_m<648)
                    {
                        users[x].tem=3;
                    }
                    if(x_m>550&&x_m<882&&y_m>670&&y_m<760)
                    {
                        if (users[x].tem==-1)
                        {
                            SDL_RenderCopy(Renderer, texture10, nullptr, nullptr);
                            SDL_Delay(3000);
                        }
                        else
                        {
                            //cout << users[x].tem << endl;
                            writeUserDataToFile(filename, count1);
                            SDL_DestroyTexture(texture90);
                            SDL_DestroyTexture(texture91);
                            SDL_DestroyTexture(texture92);
                            SDL_DestroyTexture(texture93);
                            SDL_DestroyTexture(texture94);
                            SDL_DestroyTexture(texture95);
                            SDL_DestroyTexture(texture9_1);
                            SDL_DestroyTexture(texture10);
                            IMG_Quit();
                            menu1(Renderer);
                        }
                    }
                }
                switch( e->key.keysym.sym )
                {
                }
            }
        }
        SDL_RenderPresent(Renderer);
    }
}
void  modegame (SDL_Renderer* Renderer)
{
    SDL_Event *e = new SDL_Event();
    bool Exit = false;
    int x_m;
    int y_m;
    SDL_Texture* texture11_1 = SDL_CreateTextureFromSurface(Renderer, imageSurface11_1);
    SDL_Texture* texture110 = SDL_CreateTextureFromSurface(Renderer, imageSurface110);
    SDL_Texture* texture111 = SDL_CreateTextureFromSurface(Renderer, imageSurface111);
    SDL_Texture* texture112 = SDL_CreateTextureFromSurface(Renderer, imageSurface112);

    readUserDataFromFile(filename);
    mode = -1 ;
    int x = iaaaa(text);
    while(!Exit)
    {

        SDL_RenderClear(Renderer);
        if (mode == -1)
        {
            SDL_RenderCopy(Renderer, texture11_1, nullptr, nullptr);
        }
        if (mode == 0)
        {
            SDL_RenderCopy(Renderer, texture110, nullptr, nullptr);
        }
        if (mode == 1)
        {
            SDL_RenderCopy(Renderer, texture111, nullptr, nullptr);
        }
        if (mode == 2)
        {
            SDL_RenderCopy(Renderer, texture112, nullptr, nullptr);
        }
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>109&&x_m<423&&y_m>57&&y_m<527)
                    {
                        mode = 0;
                    }
                    if(x_m>438&&x_m<753&&y_m>57&&y_m<527)
                    {
                        mode = 1;
                    }
                    if(x_m>767&&x_m<1081&&y_m>57&&y_m<527)
                    {
                        mode = 2;
                    }
                    if(x_m>314&&x_m<563&&y_m>562&&y_m<617)
                    {
                        menu1(Renderer);
                    }
                    if(x_m>664&&x_m<913&&y_m>562&&y_m<615)
                    {
                        if (mode==1|| mode ==0 || mode==2 )
                        {
                            Mix_VolumeMusic(0);
                            game_running= true;
                            character = users[x].tem;
                            game();
                        }
                    }
                }
                switch( e->key.keysym.sym )
                {
                }
            }
        }
    }
}
void sound_seting(SDL_Renderer* Renderer)
{

    SDL_Event *e = new SDL_Event();
    bool Exit = false;
//    bool sound_effect_playing = true;
//    double sound_effect_volume=90;
    double y=(sound_effect_volume*10)/MIX_MAX_VOLUME;
    if (y<=0)
    {
        y=0;
    }
    if (12 <=y)
    {
        y=12;
    }
    int x_m;
    int y_m;
    SDL_Texture* texture600 = SDL_CreateTextureFromSurface(Renderer, imageSurface600);
    SDL_Texture* texture700 = SDL_CreateTextureFromSurface(Renderer, imageSurface700);
    readUserDataFromFile(filename);
    int x = iaaaa(text);
    while(!Exit)
    {
        if (y<=0)
        {
            y=0;
        }
        if (12 <=y)
        {
            y=12;
        }
        if (sound_effect_playing)
        {
            SDL_RenderCopy(Renderer, texture700, nullptr, nullptr);
        }
        if (!sound_effect_playing)
        {
            SDL_RenderCopy(Renderer, texture600, nullptr, nullptr);
        }
        rect(Renderer,311,401, (double )(sound_effect_volume/MIX_MAX_VOLUME)*474.0,86, 0 , 240, 0,1 );
        SDL_RenderPresent(Renderer);
        if( SDL_PollEvent( e ) )
        {
            if( e ->type != SDL_KEYDOWN )
            {
                x_m=e->button.x;
                y_m=e->button.y;
                if (e->type==SDL_MOUSEBUTTONDOWN)
                {
                    if(x_m>517&&x_m<699&&y_m>178&&y_m<258)
                    {
                        sound_effect_playing = !sound_effect_playing ;
                    }
                    if(x_m>227&&x_m<404&&y_m>659&&y_m<729)
                    {
                        SDL_DestroyTexture(texture600);
                        SDL_DestroyTexture(texture700);
                        menutazimat(Renderer);
                    }
                    if(x_m>795&&x_m<974&&y_m>654&&y_m<723)
                    {
                        SDL_DestroyTexture(texture600);
                        SDL_DestroyTexture(texture700);
                        chang_tem_menu(Renderer);
                    }
                    if(x_m>430&&x_m<770&&y_m>656&&y_m<728)
                    {
                        SDL_DestroyTexture(texture600);
                        SDL_DestroyTexture(texture700);
                        menu1(Renderer);
                    }
                    if(x_m>895&&x_m<993&&y_m>397&&y_m<490)
                    {
                        y++;
                        if (12 <=y)
                        {
                            y=12;
                        }
                        sound_effect_volume=(y*MIX_MAX_VOLUME)/10;
                    }
                    if(x_m>184&&x_m<291&&y_m>395&&y_m<495)
                    {
                        y--;
                        if (y<=0)
                        {
                            y=0;
                        }
                        sound_effect_volume=(y*MIX_MAX_VOLUME)/10;
                    }
                }
                switch( e->key.keysym.sym )
                {
                }
            }
        }
    }
}
void exit_everything()
{
    for (int i=0; i<15; i++)
    {
        for (int j=0; j<20; j++)
        {
            map[i][j].exist= false;
        }
    }
    score=0;
    click= false;
    V=10;
    game_running=false;
    Mix_VolumeChunk(spongebob_music, 0);
    Mix_VolumeMusic(volom);
    menu1(m_renderer);
}





int main(int argc, char* argv[]) {
    SDL_SetRenderDrawColor(m_renderer, 205, 212, 204, 255);
    SDL_RenderClear(m_renderer);
    loading_icon_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\loading_icon.jpg");
    draw(m_renderer, loading_icon_t,loading_icon_r,0, 0, W, H);
    boxRGBA(m_renderer, W/3, H/4, W/3+300, H/4+20, 0, 0, 0, 255);
    boxRGBA(m_renderer, W/3, H/4, W/3+50, H/4+20, 255, 0, 0, 255);
    SDL_RenderPresent(m_renderer);
    SDL_Delay(500);

    srand((unsigned int)time(nullptr));
//**************************************************************************************************************
    background_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\background.jpg");
    frame_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\frame.png");
    canon_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\canon.png");
    cloud_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\cloud.png");
    laser_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\laser.png");
    bubble_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bubble_icon.png");
    ice_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\ice_icon.png");
    clock_icon_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\clock_icon.png");
    snowy_background_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\snowy_background.jpg");
    jellyfish_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\jellyfish_icon.png");
    multi_color_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\multicolor_ball.png");

    SDL_SetRenderDrawColor(m_renderer, 205, 212, 204, 255);
    SDL_RenderClear(m_renderer);
    loading_icon_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\loading_icon.jpg");
    draw(m_renderer, loading_icon_t,loading_icon_r,0, 0, W, H);
    boxRGBA(m_renderer, W/3, H/4, W/3+300, H/4+20, 0, 0, 0, 255);
    boxRGBA(m_renderer, W/3, H/4, W/3+100, H/4+20, 255, 0, 0, 255);
    SDL_RenderPresent(m_renderer);
    SDL_Delay(700);

    score_board_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\scoreboard.png");
    final_score_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\final_score.png");
    setting_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\setting_icon.png");
    darken_cloud_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\darken_cloud.png");
    bob_setting_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\bob_setting_back.jpg");
    patrik_setting_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\patrik_setting_back.jpg");
    oktapus_setting_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\oktapus_setting_back.jpg");
    mrkrabs_setting_t= IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\mrkrabs_setting_back.jpg");

    SDL_SetRenderDrawColor(m_renderer, 205, 212, 204, 255);
    SDL_RenderClear(m_renderer);
    loading_icon_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\loading_icon.jpg");
    draw(m_renderer, loading_icon_t,loading_icon_r,0, 0, W, H);
    boxRGBA(m_renderer, W/3, H/4, W/3+300, H/4+20, 0, 0, 0, 255);
    boxRGBA(m_renderer, W/3, H/4, W/3+150, H/4+20, 255, 0, 0, 255);
    SDL_RenderPresent(m_renderer);
    SDL_Delay(400);

    plankton_setting_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\plankton_setting_back.jpg");
    gary_setting_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\gary_setting_back.jpg");
    setting_bar_off_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\setting_bar_off.png");
    setting_bar_on_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\setting_bar_on.png");
    filler_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\filler.png");
    back_buttom_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\back_buttom.png");
    exit_buttom_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\exit_buttom.png");

    SDL_SetRenderDrawColor(m_renderer, 205, 212, 204, 255);
    SDL_RenderClear(m_renderer);
    loading_icon_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\loading_icon.jpg");
    draw(m_renderer, loading_icon_t,loading_icon_r,0, 0, W, H);
    boxRGBA(m_renderer, W/3, H/4, W/3+300, H/4+20, 0, 0, 0, 255);
    boxRGBA(m_renderer, W/3, H/4, W/3+200, H/4+20, 255, 0, 0, 255);
    SDL_RenderPresent(m_renderer);
    SDL_Delay(200);



    z0_t = IMG_LoadTexture(m_renderer, "z0.png");
    z1_t = IMG_LoadTexture(m_renderer, "z1.png");
    z2_t = IMG_LoadTexture(m_renderer, "z2.png");
    z3_t = IMG_LoadTexture(m_renderer, "z3.png");
    z4_t = IMG_LoadTexture(m_renderer, "z4.png");
    z5_t = IMG_LoadTexture(m_renderer, "z5.png");

    SDL_SetRenderDrawColor(m_renderer, 205, 212, 204, 255);
    SDL_RenderClear(m_renderer);
    loading_icon_t = IMG_LoadTexture(m_renderer, "C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\images\\loading_icon.jpg");
    draw(m_renderer, loading_icon_t,loading_icon_r,0, 0, W, H);
    boxRGBA(m_renderer, W/3, H/4, W/3+300, H/4+20, 0, 0, 0, 255);
    boxRGBA(m_renderer, W/3, H/4, W/3+250, H/4+20, 255, 0, 0, 255);
    SDL_RenderPresent(m_renderer);
    SDL_Delay(100);

//**************************************************************************************************************



    Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, sound_effect_volume);
    sound_exp = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_exp.wav");
    sound_allert = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_allert.wav");
    sound_coll =  Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_coll.wav");
    sound_blow =  Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_blow.wav");
    sound_falling = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_falling.wav");
    sound_laser = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_laser.wav");
    sound_earthquake = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\sound_of_earthquake.mp3");
    spongebob_music = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\spongebob_music.mp3");
    game_over = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\gameover.mp3");
    ticking = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\ticking.mp3");
    few_moments = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\few_moments.mp3");
    one_hour = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\one_hour.mp3");
    two_hour = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\two_hour.mp3");
    two_thousand = Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\2000_year.mp3");
    win_sound= Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\win.mp3");
    times_up= Mix_LoadWAV("C:\\Users\\USER\\CLionProjects\\buttom\\cmake-build-debug\\voices\\times_up.mp3");
//**************************************************************************************************************
    SDL_Event *main_event = new SDL_Event();
    count1=ibbbb(filename);

    bool exit_program= false;
    while(!exit_program)
    {

        playmusic(m_renderer, 100 , 1);
        menuusre(m_renderer);
        if( SDL_PollEvent(main_event ) ) {
            if (main_event->type == SDL_KEYDOWN) {
                switch (main_event->key.keysym.sym) {
                    case SDLK_ESCAPE: {
                        exit_program = true;
                    }
                }
            }
            else if (main_event->type == SDL_MOUSEBUTTONDOWN)
            {

            }
        }
    }

//**************************************************************************************************************
    SDL_DestroyTexture(bubble_t);
    SDL_DestroyTexture(ice_t);
    SDL_DestroyTexture(clock_icon_t);
    SDL_DestroyTexture(background_t);
    SDL_DestroyTexture(frame_t);
    SDL_DestroyTexture(canon_t);
    SDL_DestroyTexture(cloud_t);
    SDL_DestroyTexture(laser_t);
    SDL_DestroyTexture(texture);
    TTF_CloseFont(font1);
    SDL_DestroyRenderer(m_renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}

