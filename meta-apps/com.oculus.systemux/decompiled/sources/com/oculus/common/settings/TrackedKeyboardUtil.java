package com.oculus.common.settings;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TrackedKeyboardUtil {
    private static final String META_PACKAGE_PREFIX = "com.meta.keyboard.prod.";
    private static final String OC_PACKAGE_PREFIX = "com.oculus.keyboard.prod.";
    private static final Map<String, Integer> mKeyboardDisplayNames = new HashMap();

    static {
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.applemagic", Integer.valueOf(R.string.physical_keyboard_apple_magic));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k025a_apple_magic_with_numpad_touch_id_us", Integer.valueOf(R.string.physical_keyboard_apple_magic_with_numpad_touch_id_us));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k025d_apple_magic_keyboard_touchid_uk", Integer.valueOf(R.string.physical_keyboard_k025d_apple_magic_keyboard_touchid_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.applemagic_num_us", Integer.valueOf(R.string.physical_keyboard_applemagic_num_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechk375", Integer.valueOf(R.string.physical_keyboard_logitechk375s));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k004b_logitech_k375s_uk", Integer.valueOf(R.string.physical_keyboard_k004b_logitech_k375s_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechk800_us", Integer.valueOf(R.string.physical_keyboard_logitechk800_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k003B_logitechk800_fr", Integer.valueOf(R.string.physical_keyboard_k003B_logitechk800_fr));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechk830", Integer.valueOf(R.string.physical_keyboard_logitech_k830));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechmx_mini_mac_pg", Integer.valueOf(R.string.physical_keyboard_logitechmx_mini_mac_pg));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k002l_logitechmx_mini_mac_gb_pg", Integer.valueOf(R.string.physical_keyboard_k002l_logitechmx_mini_mac_gb_pg));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechmx_mac_sg", Integer.valueOf(R.string.physical_keyboard_logitechmx_mac_pg));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechmx_mini_graphite", Integer.valueOf(R.string.physical_keyboard_logitechmx_mini_graphite));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechmx_mini_pg", Integer.valueOf(R.string.physical_keyboard_logitechmx_mini_pg));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k002k_logitechmx_mini_gb_pg", Integer.valueOf(R.string.physical_keyboard_k002k_logitechmx_mini_gb_pg));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.logitechmx", Integer.valueOf(R.string.physical_keyboard_logitech_mx_keys));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k002m_mx_keys_graphite_uni_uk", Integer.valueOf(R.string.physical_keyboard_k002m_mx_keys_graphite_uni_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.hpzbook15ug6", Integer.valueOf(R.string.physical_keyboard_hpzbook15ug6));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.hpelitebook830g7", Integer.valueOf(R.string.physical_keyboard_hpelitebook830g7));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k015a_dellinspiron7000_us", Integer.valueOf(R.string.physical_keyboard_k015a_dellinspiron7000_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k024a_hp_envy_x360_convert_13_silver", Integer.valueOf(R.string.physical_keyboard_k024a_hp_envy_x360_convert_13_silver));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.dellxps159500", Integer.valueOf(R.string.physical_keyboard_dellxps159500));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k022a_dell_inspiron_15_platinum_silver", Integer.valueOf(R.string.physical_keyboard_k022a_dell_inspiron_15_platinum_silver));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k023a_dell_inspiron_15_2in1_platinum_silver", Integer.valueOf(R.string.physical_keyboard_k023a_dell_inspiron_15_2in1_platinum_silver));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k021a_dell_xps_13_platinum_black", Integer.valueOf(R.string.physical_keyboard_k021a_dell_xps_13_platinum_black));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k021b_dell_xps_13_arctic_white", Integer.valueOf(R.string.physical_keyboard_k021b_dell_xps_13_arctic_white));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.microsoftallinone_us", Integer.valueOf(R.string.physical_keyboard_microsoftallinone_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k005b_microsoftallinone_fr", Integer.valueOf(R.string.physical_keyboard_k005b_microsoftallinone_fr));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.microsoftsurfacepro8_plat", Integer.valueOf(R.string.physical_keyboard_microsoftsurfacepro8_plat));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k026a_microsoft_surface_pro_5_6_7_ice_blue", Integer.valueOf(R.string.physical_keyboard_k026a_microsoft_surface_pro_5_6_7_ice_blue));
        mKeyboardDisplayNames.put("com.meta.keyboard.prod.k026b_microsoft_surface_pro_5_6_7_poppy_red", Integer.valueOf(R.string.physical_keyboard_k026b_microsoft_surface_pro_5_6_7_poppy_red));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k018a_microsoft_surface_pro_x_poppy_red", Integer.valueOf(R.string.physical_keyboard_k018a_microsoft_surface_pro_x_poppy_red));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k018c_microsoft_surface_pro_x_ice_blue", Integer.valueOf(R.string.physical_keyboard_k018c_microsoft_surface_pro_x_ice_blue));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k019a_microsoft_surface_laptop_4_13_platinum_us", Integer.valueOf(R.string.physical_keyboard_k019a_microsoft_surface_laptop_4_13_platinum_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k019b_microsoft_surface_laptop_4_13_ice_blue_us", Integer.valueOf(R.string.physical_keyboard_k019b_microsoft_surface_laptop_4_13_ice_blue_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k019c_microsoft_surface_laptop_4_13_sandstone_us", Integer.valueOf(R.string.physical_keyboard_k019c_microsoft_surface_laptop_4_13_sandstone_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k020a_microsoft_surface_laptop_4_15_platinum_us", Integer.valueOf(R.string.physical_keyboard_k020a_microsoft_surface_laptop_4_15_platinum_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.lenovothinkpadx1yoga", Integer.valueOf(R.string.physical_keyboard_lenovothinkpadx1yoga));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.applemacbook13_us_ansi", Integer.valueOf(R.string.physical_keyboard_applemacbook13_us_ansi));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k012b_applemacbook13_uk", Integer.valueOf(R.string.physical_keyboard_k012b_applemacbook13_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k016a_applemacbook13_2020_us", Integer.valueOf(R.string.physical_keyboard_k016a_applemacbook13_2020_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k016c_applemacbook13_2020_uk", Integer.valueOf(R.string.physical_keyboard_k016c_applemacbook13_2020_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k012e_applemacbook15_us", Integer.valueOf(R.string.physical_keyboard_applemacbook15_us_ansi));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k012f_applemacbook15_uk", Integer.valueOf(R.string.physical_keyboard_k012f_applemacbook15_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k012g_applemacbook16_us", Integer.valueOf(R.string.physical_keyboard_applemacbook16_us_ansi));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k012h_applemacbook16_uk", Integer.valueOf(R.string.physical_keyboard_k012h_applemacbook16_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k017a_apple_macbook_air_13_space_gray_and_silver_us", Integer.valueOf(R.string.physical_keyboard_k017a_apple_macbook_air_13_space_gray_and_silver_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k017b_apple_macbook_air_13_space_gray_and_silver_uk", Integer.valueOf(R.string.physical_keyboard_k017b_apple_macbook_air_13_space_gray_and_silver_uk));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k017c_apple_macbook_air_13_gold_us", Integer.valueOf(R.string.physical_keyboard_k017c_apple_macbook_air_13_gold_us));
        mKeyboardDisplayNames.put("com.oculus.keyboard.prod.k017d_apple_macbook_air_13_gold_uk", Integer.valueOf(R.string.physical_keyboard_k017d_apple_macbook_air_13_gold_uk));
    }

    public static String getDisplayNameForPkg(Context context, String str) {
        return mKeyboardDisplayNames.containsKey(str) ? context.getResources().getString(mKeyboardDisplayNames.get(str).intValue()) : "";
    }

    public static boolean containsKeyboard(String str) {
        return mKeyboardDisplayNames.containsKey(str);
    }
}
