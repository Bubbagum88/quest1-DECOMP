package kotlin;

import com.facebook.acra.criticaldata.CriticalAppData;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.util.CallerInfoHelper;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Yo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class EnumC09632Yo {
    public static final /* synthetic */ EnumC09632Yo[] $VALUES;
    public static final EnumC09632Yo AGENT;
    public static final EnumC09632Yo APP_ID;
    public static final EnumC09632Yo APP_SPECIFIC_INFO;
    public static final EnumC09632Yo CAPABILITIES;
    public static final EnumC09632Yo CLIENT_MQTT_SESSION_ID;
    public static final EnumC09632Yo CLIENT_STACK;
    public static final EnumC09632Yo CLIENT_TYPE;
    public static final EnumC09632Yo CONNECT_HASH;
    public static final EnumC09632Yo DATACENTER_PREFERENCE;
    public static final EnumC09632Yo DEVICE_ID;
    public static final EnumC09632Yo DEVICE_SECRET;
    public static final EnumC09632Yo ENDPOINT_CAPABILITIES;
    public static final EnumC09632Yo FBNS_CONNECTION_KEY;
    public static final EnumC09632Yo FBNS_CONNECTION_SECRET;
    public static final EnumC09632Yo FBNS_DEVICE_ID;
    public static final EnumC09632Yo FBNS_DEVICE_SECRET;
    public static final EnumC09632Yo INITIAL_FOREGROUND_STATE;
    public static final EnumC09632Yo LOGGER_USER_ID;
    public static final EnumC09632Yo MAKE_USER_AVAILABLE_IN_FOREGROUND;
    public static final EnumC09632Yo NETWORK_SUBTYPE;
    public static final EnumC09632Yo NETWORK_TYPE;
    public static final EnumC09632Yo NETWORK_TYPE_INFO;
    public static final EnumC09632Yo NO_AUTOMATIC_FOREGROUND;
    public static final EnumC09632Yo OVERRIDE_NECTAR_LOGGING;
    public static final EnumC09632Yo PUBLISH_FORMAT;
    public static final EnumC09632Yo SESSION_ID;
    public static final EnumC09632Yo SUBSCRIBE_TOPICS;
    public static final EnumC09632Yo USER_ID;
    public final String mJsonKey;

    static {
        EnumC09632Yo enumC09632Yo = new EnumC09632Yo(CriticalAppData.USER_ID, 0, AndroidPanelApp.LAYER_CLIPPING_COMMAND_U_KEY);
        USER_ID = enumC09632Yo;
        EnumC09632Yo enumC09632Yo2 = new EnumC09632Yo("SESSION_ID", 1, "s");
        SESSION_ID = enumC09632Yo2;
        EnumC09632Yo enumC09632Yo3 = new EnumC09632Yo("AGENT", 2, "a");
        AGENT = enumC09632Yo3;
        EnumC09632Yo enumC09632Yo4 = new EnumC09632Yo("CAPABILITIES", 3, "cp");
        CAPABILITIES = enumC09632Yo4;
        EnumC09632Yo enumC09632Yo5 = new EnumC09632Yo("ENDPOINT_CAPABILITIES", 4, "ecp");
        ENDPOINT_CAPABILITIES = enumC09632Yo5;
        EnumC09632Yo enumC09632Yo6 = new EnumC09632Yo("PUBLISH_FORMAT", 5, "pf");
        PUBLISH_FORMAT = enumC09632Yo6;
        EnumC09632Yo enumC09632Yo7 = new EnumC09632Yo("NO_AUTOMATIC_FOREGROUND", 6, "no_auto_fg");
        NO_AUTOMATIC_FOREGROUND = enumC09632Yo7;
        EnumC09632Yo enumC09632Yo8 = new EnumC09632Yo("MAKE_USER_AVAILABLE_IN_FOREGROUND", 7, "chat_on");
        MAKE_USER_AVAILABLE_IN_FOREGROUND = enumC09632Yo8;
        EnumC09632Yo enumC09632Yo9 = new EnumC09632Yo("INITIAL_FOREGROUND_STATE", 8, "fg");
        INITIAL_FOREGROUND_STATE = enumC09632Yo9;
        EnumC09632Yo enumC09632Yo10 = new EnumC09632Yo(CriticalAppData.DEVICE_ID, 9, CallerInfoHelper.CALLER_DOMAIN);
        DEVICE_ID = enumC09632Yo10;
        EnumC09632Yo enumC09632Yo11 = new EnumC09632Yo("DEVICE_SECRET", 10, "ds");
        DEVICE_SECRET = enumC09632Yo11;
        EnumC09632Yo enumC09632Yo12 = new EnumC09632Yo("NETWORK_TYPE", 11, "nwt");
        NETWORK_TYPE = enumC09632Yo12;
        EnumC09632Yo enumC09632Yo13 = new EnumC09632Yo("NETWORK_SUBTYPE", 12, "nwst");
        NETWORK_SUBTYPE = enumC09632Yo13;
        EnumC09632Yo enumC09632Yo14 = new EnumC09632Yo("CLIENT_MQTT_SESSION_ID", 13, "mqtt_sid");
        CLIENT_MQTT_SESSION_ID = enumC09632Yo14;
        EnumC09632Yo enumC09632Yo15 = new EnumC09632Yo("SUBSCRIBE_TOPICS", 14, "st");
        SUBSCRIBE_TOPICS = enumC09632Yo15;
        EnumC09632Yo enumC09632Yo16 = new EnumC09632Yo("CLIENT_TYPE", 15, "ct");
        CLIENT_TYPE = enumC09632Yo16;
        EnumC09632Yo enumC09632Yo17 = new EnumC09632Yo("APP_ID", 16, "aid");
        APP_ID = enumC09632Yo17;
        EnumC09632Yo enumC09632Yo18 = new EnumC09632Yo("OVERRIDE_NECTAR_LOGGING", 17, "log");
        OVERRIDE_NECTAR_LOGGING = enumC09632Yo18;
        EnumC09632Yo enumC09632Yo19 = new EnumC09632Yo("DATACENTER_PREFERENCE", 18, "dc");
        DATACENTER_PREFERENCE = enumC09632Yo19;
        EnumC09632Yo enumC09632Yo20 = new EnumC09632Yo("CONNECT_HASH", 19, "h");
        CONNECT_HASH = enumC09632Yo20;
        EnumC09632Yo enumC09632Yo21 = new EnumC09632Yo("FBNS_CONNECTION_KEY", 20, "fbnsck");
        FBNS_CONNECTION_KEY = enumC09632Yo21;
        EnumC09632Yo enumC09632Yo22 = new EnumC09632Yo("FBNS_CONNECTION_SECRET", 21, "fbnscs");
        FBNS_CONNECTION_SECRET = enumC09632Yo22;
        EnumC09632Yo enumC09632Yo23 = new EnumC09632Yo("FBNS_DEVICE_ID", 22, "fbnsdi");
        FBNS_DEVICE_ID = enumC09632Yo23;
        EnumC09632Yo enumC09632Yo24 = new EnumC09632Yo("FBNS_DEVICE_SECRET", 23, "fbnsds");
        FBNS_DEVICE_SECRET = enumC09632Yo24;
        EnumC09632Yo enumC09632Yo25 = new EnumC09632Yo("LOGGER_USER_ID", 24, "luid");
        LOGGER_USER_ID = enumC09632Yo25;
        EnumC09632Yo enumC09632Yo26 = new EnumC09632Yo("CLIENT_STACK", 25, "clientStack");
        CLIENT_STACK = enumC09632Yo26;
        EnumC09632Yo enumC09632Yo27 = new EnumC09632Yo("APP_SPECIFIC_INFO", 26, "app_specific_info");
        APP_SPECIFIC_INFO = enumC09632Yo27;
        EnumC09632Yo enumC09632Yo28 = new EnumC09632Yo("NETWORK_TYPE_INFO", 27, "nwti");
        NETWORK_TYPE_INFO = enumC09632Yo28;
        EnumC09632Yo[] enumC09632YoArr = new EnumC09632Yo[28];
        System.arraycopy(new EnumC09632Yo[]{enumC09632Yo, enumC09632Yo2, enumC09632Yo3, enumC09632Yo4, enumC09632Yo5, enumC09632Yo6, enumC09632Yo7, enumC09632Yo8, enumC09632Yo9, enumC09632Yo10, enumC09632Yo11, enumC09632Yo12, enumC09632Yo13, enumC09632Yo14, enumC09632Yo15, enumC09632Yo16, enumC09632Yo17, enumC09632Yo18, enumC09632Yo19, enumC09632Yo20, enumC09632Yo21, enumC09632Yo22, enumC09632Yo23, enumC09632Yo24, enumC09632Yo25, enumC09632Yo26, enumC09632Yo27}, 0, enumC09632YoArr, 0, 27);
        System.arraycopy(new EnumC09632Yo[]{enumC09632Yo28}, 0, enumC09632YoArr, 27, 1);
        $VALUES = enumC09632YoArr;
    }

    public String getJsonKey() {
        return this.mJsonKey;
    }

    public EnumC09632Yo(String str, int i, String str2) {
        this.mJsonKey = str2;
    }
}
