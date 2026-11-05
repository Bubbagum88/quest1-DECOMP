package com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.physicaltrackedkeyboard.StoreKeyboardMetadataItem;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class StaticKeyboardMetadata {
    private static final String ANSI_ICON = "apk://com.oculus.systemux/assets/tracked_keyboard_ansi.png";
    public static final String APK_PACKAGE_PREFIX = "com.";
    public static final int BRAND = 0;
    public static final int COLOR = 6;
    private static final String ISO_ICON = "apk://com.oculus.systemux/assets/tracked_keyboard_iso.png";
    public static final int LANGUAGE = 5;
    public static final int LAYOUT = 7;
    public static final int MODEL = 1;
    public static final int NUM_STEPS = 8;
    public static final int SIZE = 2;
    public static final int VARIANT = 3;
    public static final int YEAR = 4;
    private final String ansi;
    private final String iso;
    private final List<StoreKeyboardMetadataItem> keyboardList = new ArrayList();
    private final List<String> pageTitles = Arrays.asList(new String[8]);

    public StaticKeyboardMetadata(Context context, boolean z) throws Resources.NotFoundException {
        this.pageTitles.set(0, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_manufacturer));
        this.pageTitles.set(1, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_model));
        this.pageTitles.set(2, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_size));
        this.pageTitles.set(3, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_variant));
        this.pageTitles.set(4, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_year));
        this.pageTitles.set(5, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_language));
        this.pageTitles.set(6, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_color));
        this.pageTitles.set(7, context.getResources().getString(R.string.set_tracked_keyboard_dialog_title_layout));
        String string = context.getResources().getString(R.string.physical_keyboard_brand_apple);
        String string2 = context.getResources().getString(R.string.physical_keyboard_brand_dell);
        String string3 = context.getResources().getString(R.string.physical_keyboard_brand_hp);
        String string4 = context.getResources().getString(R.string.physical_keyboard_brand_lenovo);
        String string5 = context.getResources().getString(R.string.physical_keyboard_brand_logitech);
        String string6 = context.getResources().getString(R.string.physical_keyboard_brand_microsoft);
        String string7 = context.getResources().getString(R.string.physical_keyboard_model_k830);
        String string8 = context.getResources().getString(R.string.physical_keyboard_model_k800);
        String string9 = context.getResources().getString(R.string.physical_keyboard_model_k375s);
        String string10 = context.getResources().getString(R.string.physical_keyboard_model_mx_keys);
        String string11 = context.getResources().getString(R.string.physical_keyboard_model_magic_keyboard);
        String string12 = context.getResources().getString(R.string.physical_keyboard_model_all_in_one);
        String string13 = context.getResources().getString(R.string.physical_keyboard_model_zbook15ug6);
        String string14 = context.getResources().getString(R.string.physical_keyboard_model_elitebook830g7);
        String string15 = context.getResources().getString(R.string.physical_keyboard_model_inspiron7000);
        String string16 = context.getResources().getString(R.string.physical_keyboard_model_x360convert13);
        String string17 = context.getResources().getString(R.string.physical_keyboard_model_xps159500);
        String string18 = context.getResources().getString(R.string.physical_keyboard_model_xps13);
        String string19 = context.getResources().getString(R.string.physical_keyboard_model_xps13_plus);
        String string20 = context.getResources().getString(R.string.physical_keyboard_model_inspiron15_3510);
        String string21 = context.getResources().getString(R.string.physical_keyboard_model_inspiron152in1);
        String string22 = context.getResources().getString(R.string.physical_keyboard_model_surfacepro567);
        String string23 = context.getResources().getString(R.string.physical_keyboard_model_surfaceprosignature);
        String string24 = context.getResources().getString(R.string.physical_keyboard_model_surfacelaptop4);
        String string25 = context.getResources().getString(R.string.physical_keyboard_model_thinkpadx1yoga);
        String string26 = context.getResources().getString(R.string.physical_keyboard_model_macbook_pro);
        String string27 = context.getResources().getString(R.string.physical_keyboard_model_macbook_air);
        String string28 = context.getResources().getString(R.string.physical_keyboard_color_graphite);
        String string29 = context.getResources().getString(R.string.physical_keyboard_color_pale_gray);
        String string30 = context.getResources().getString(R.string.physical_keyboard_color_platinum);
        String string31 = context.getResources().getString(R.string.physical_keyboard_color_poppyred);
        String string32 = context.getResources().getString(R.string.physical_keyboard_color_iceblue);
        String string33 = context.getResources().getString(R.string.physical_keyboard_color_sandstone);
        String string34 = context.getResources().getString(R.string.physical_keyboard_color_spacegray_silver);
        String string35 = context.getResources().getString(R.string.physical_keyboard_color_gold);
        String string36 = context.getResources().getString(R.string.physical_keyboard_color_platinum_black);
        String string37 = context.getResources().getString(R.string.physical_keyboard_color_arctic_white);
        String string38 = context.getResources().getString(R.string.physical_keyboard_system_mac);
        String string39 = context.getResources().getString(R.string.physical_keyboard_system_universal);
        String string40 = context.getResources().getString(R.string.physical_keyboard_year_2016_18);
        String string41 = context.getResources().getString(R.string.physical_keyboard_year_2018_19);
        String string42 = context.getResources().getString(R.string.physical_keyboard_year_2019);
        String string43 = context.getResources().getString(R.string.physical_keyboard_year_2020);
        String string44 = context.getResources().getString(R.string.physical_keyboard_size_mini);
        String string45 = context.getResources().getString(R.string.physical_keyboard_size_num_keys);
        String string46 = context.getResources().getString(R.string.physical_keyboard_size_touch_id);
        String string47 = context.getResources().getString(R.string.physical_keyboard_size_touch_id_num_keys);
        String string48 = context.getResources().getString(R.string.physical_keyboard_size_13);
        String string49 = context.getResources().getString(R.string.physical_keyboard_size_15);
        String string50 = context.getResources().getString(R.string.physical_keyboard_size_16);
        String string51 = context.getResources().getString(R.string.physical_keyboard_size_13_5);
        this.ansi = context.getResources().getString(R.string.physical_keyboard_layout_ansi);
        this.iso = context.getResources().getString(R.string.physical_keyboard_layout_iso);
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.applemagic").withBrand(string).withModel(string11).withSize(string44).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.applemagic_num_us").withBrand(string).withModel(string11).withSize(string45).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k025d_apple_magic_keyboard_touchid_uk").withBrand(string).withModel(string11).withSize(string46).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k025a_apple_magic_with_numpad_touch_id_us").withBrand(string).withModel(string11).withSize(string47).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechk375").withBrand(string5).withModel(string9).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k004b_logitech_k375s_uk").withBrand(string5).withModel(string9).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechk830").withBrand(string5).withModel(string7).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechmx_mini_mac_pg").withBrand(string5).withModel(string10).withVariant(string38).withSize(string44).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k002l_logitechmx_mini_mac_gb_pg").withBrand(string5).withModel(string10).withVariant(string38).withSize(string44).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechmx_mac_sg").withBrand(string5).withModel(string10).withVariant(string38).withSize(string45).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechmx_mini_graphite").withBrand(string5).withModel(string10).withVariant(string39).withSize(string44).withColor(string28).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechmx_mini_pg").withBrand(string5).withModel(string10).withVariant(string39).withSize(string44).withColor(string29).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k002k_logitechmx_mini_gb_pg").withBrand(string5).withModel(string10).withVariant(string39).withSize(string44).withColor(string29).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechmx").withBrand(string5).withModel(string10).withVariant(string39).withSize(string45).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k002m_mx_keys_graphite_uni_uk").withBrand(string5).withModel(string10).withVariant(string39).withSize(string45).withLayout(this.iso).build());
        if (z) {
            return;
        }
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.hpelitebook830g7").withBrand(string3).withModel(string14).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k024a_hp_envy_x360_convert_13_silver").withBrand(string3).withModel(string16).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.hpzbook15ug6").withBrand(string3).withModel(string13).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k022a_dell_inspiron_15_platinum_silver").withBrand(string2).withModel(string20).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k023a_dell_inspiron_15_2in1_platinum_silver").withBrand(string2).withModel(string21).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k015a_dellinspiron7000_us").withBrand(string2).withModel(string15).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k021b_dell_xps_13_arctic_white").withBrand(string2).withModel(string18).withColor(string37).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k021a_dell_xps_13_platinum_black").withBrand(string2).withModel(string19).withColor(string36).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.dellxps159500").withBrand(string2).withModel(string17).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.logitechk800_us").withBrand(string5).withModel(string8).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k003B_logitechk800_fr").withBrand(string5).withModel(string8).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.microsoftallinone_us").withBrand(string6).withModel(string12).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k005b_microsoftallinone_fr").withBrand(string6).withModel(string12).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k019a_microsoft_surface_laptop_4_13_platinum_us").withBrand(string6).withModel(string24).withSize(string51).withColor(string30).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k019b_microsoft_surface_laptop_4_13_ice_blue_us").withBrand(string6).withModel(string24).withSize(string51).withColor(string32).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k019c_microsoft_surface_laptop_4_13_sandstone_us").withBrand(string6).withModel(string24).withSize(string51).withColor(string33).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k020a_microsoft_surface_laptop_4_15_platinum_us").withBrand(string6).withModel(string24).withSize(string49).withColor(string30).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.microsoftsurfacepro8_plat").withBrand(string6).withModel(string23).withColor(string30).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k018c_microsoft_surface_pro_x_ice_blue").withBrand(string6).withModel(string23).withColor(string32).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k018a_microsoft_surface_pro_x_poppy_red").withBrand(string6).withModel(string23).withColor(string31).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k026a_microsoft_surface_pro_5_6_7_ice_blue").withBrand(string6).withModel(string22).withColor(string32).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.meta.keyboard.prod.k026b_microsoft_surface_pro_5_6_7_poppy_red").withBrand(string6).withModel(string22).withColor(string31).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.lenovothinkpadx1yoga").withBrand(string4).withModel(string25).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.applemacbook13_us_ansi").withBrand(string).withModel(string26).withSize(string48).withYear(string40).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k012b_applemacbook13_uk").withBrand(string).withModel(string26).withSize(string48).withYear(string40).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k016a_applemacbook13_2020_us").withBrand(string).withModel(string26).withSize(string48).withYear(string43).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k016c_applemacbook13_2020_uk").withBrand(string).withModel(string26).withSize(string48).withYear(string43).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k012e_applemacbook15_us").withBrand(string).withModel(string26).withSize(string49).withYear(string41).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k012f_applemacbook15_uk").withBrand(string).withModel(string26).withSize(string49).withYear(string41).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k012g_applemacbook16_us").withBrand(string).withModel(string26).withSize(string50).withYear(string42).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k012h_applemacbook16_uk").withBrand(string).withModel(string26).withSize(string50).withYear(string42).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k017a_apple_macbook_air_13_space_gray_and_silver_us").withBrand(string).withModel(string27).withColor(string34).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k017b_apple_macbook_air_13_space_gray_and_silver_uk").withBrand(string).withModel(string27).withColor(string34).withLayout(this.iso).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k017c_apple_macbook_air_13_gold_us").withBrand(string).withModel(string27).withColor(string35).withLayout(this.ansi).build());
        this.keyboardList.add(new StoreKeyboardMetadataItem.Builder("com.oculus.keyboard.prod.k017d_apple_macbook_air_13_gold_uk").withBrand(string).withModel(string27).withColor(string35).withLayout(this.iso).build());
    }

    public List<StoreKeyboardMetadataItem> getKeyboardList() {
        return this.keyboardList;
    }

    public List<String> getPageTitles() {
        return this.pageTitles;
    }

    public String getTitleForStep(int i) {
        return this.pageTitles.get(i);
    }

    @Nullable
    public String getIconForItem(String str) {
        if (this.ansi.equals(str)) {
            return ANSI_ICON;
        }
        if (this.iso.equals(str)) {
            return ISO_ICON;
        }
        return null;
    }
}
