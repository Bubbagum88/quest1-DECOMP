package kotlin;

import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.ocms.defaultapps.DefaultAppsSetupManager;
import javax.annotation.Nullable;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0LI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LI {
    public static final /* synthetic */ C0LI[] $VALUES;
    public static final C0LI BIZAPP_INTERNAL;
    public static final C0LI CRS;
    public static final C0LI CSMOBILE;
    public static final C0LI DIALTONE;
    public static final C0LI FB;
    public static final C0LI FBINTERNAL;
    public static final C0LI FB_SERVICE;
    public static final C0LI GAMES;
    public static final C0LI HTTP;
    public static final C0LI HTTPS;
    public static final C0LI INSTAGRAM;
    public static final C0LI MESSENGER;
    public static final C0LI MESSENGER_SAMETASK;
    public static final C0LI MESSENGER_SECURE;
    public static final C0LI MLITE;
    public static final C0LI MLITE_SECURE;
    public static final C0LI NONE;
    public static final C0LI PORTAL;
    public static final C0LI SIP;
    public static final C0LI TALK;
    public static final C0LI WORKPLACE;

    @Nullable
    public final String buildConstantName;

    static {
        C0LI c0li = new C0LI("FBINTERNAL", 0, "FBINTERNAL_URL_SCHEME");
        FBINTERNAL = c0li;
        C0LI c0li2 = new C0LI("FB", 1, "FB_URL_SCHEME");
        FB = c0li2;
        C0LI c0li3 = new C0LI("FB_SERVICE", 2, "FB_SERVICE_URL_SCHEME");
        FB_SERVICE = c0li3;
        C0LI c0li4 = new C0LI("GAMES", 3, "GAMES_URL_SCHEME");
        GAMES = c0li4;
        C0LI c0li5 = new C0LI("INSTAGRAM", 4, "INSTAGRAM_URL_SCHEME");
        INSTAGRAM = c0li5;
        C0LI c0li6 = new C0LI("MESSENGER", 5, "MESSENGER_URL_SCHEME");
        MESSENGER = c0li6;
        C0LI c0li7 = new C0LI("MESSENGER_SAMETASK", 6, "MESSENGER_SAMETASK_URL_SCHEME");
        MESSENGER_SAMETASK = c0li7;
        C0LI c0li8 = new C0LI("MESSENGER_SECURE", 7, "MESSENGER_SECURE_URL_SCHEME");
        MESSENGER_SECURE = c0li8;
        C0LI c0li9 = new C0LI("MLITE", 8, "MLITE_URL_SCHEME");
        MLITE = c0li9;
        C0LI c0li10 = new C0LI("MLITE_SECURE", 9, "MLITE_SECURE_URL_SCHEME");
        MLITE_SECURE = c0li10;
        C0LI c0li11 = new C0LI(FriendingChannel.PORTAL, 10, "PORTAL_URL_SCHEME");
        PORTAL = c0li11;
        C0LI c0li12 = new C0LI("TALK", 11, "TALK_URL_SCHEME");
        TALK = c0li12;
        C0LI c0li13 = new C0LI("CRS", 12, "CRS_URL_SCHEMA");
        CRS = c0li13;
        C0LI c0li14 = new C0LI("BIZAPP_INTERNAL", 13, "BIZAPP_INTERNAL_URL_SCHEME");
        BIZAPP_INTERNAL = c0li14;
        C0LI c0li15 = new C0LI("CSMOBILE", 14, "CSMOBILE_URL_SCHEME");
        CSMOBILE = c0li15;
        C0LI c0li16 = new C0LI("HTTP", 15, "HTTP_SCHEME");
        HTTP = c0li16;
        C0LI c0li17 = new C0LI("HTTPS", 16, "HTTPS_SCHEME");
        HTTPS = c0li17;
        C0LI c0li18 = new C0LI("DIALTONE", 17, "DIALTONE_URL_SCHEME");
        DIALTONE = c0li18;
        C0LI c0li19 = new C0LI("WORKPLACE", 18, "WORKPLACE_URL_SCHEME");
        WORKPLACE = c0li19;
        C0LI c0li20 = new C0LI("SIP", 19, "SIP_URL_SCHEME");
        SIP = c0li20;
        C0LI c0li21 = new C0LI("NONE", 20, null);
        NONE = c0li21;
        C0LI[] c0liArr = new C0LI[21];
        c0liArr[0] = c0li;
        c0liArr[1] = c0li2;
        c0liArr[2] = c0li3;
        c0liArr[3] = c0li4;
        c0liArr[4] = c0li5;
        c0liArr[5] = c0li6;
        c0liArr[6] = c0li7;
        c0liArr[7] = c0li8;
        c0liArr[8] = c0li9;
        c0liArr[9] = c0li10;
        c0liArr[10] = c0li11;
        c0liArr[11] = c0li12;
        c0liArr[12] = c0li13;
        AnonymousClass000.A0u(c0li14, c0li15, c0li16, c0li17, c0liArr);
        c0liArr[17] = c0li18;
        c0liArr[18] = c0li19;
        c0liArr[19] = c0li20;
        c0liArr[20] = c0li21;
        $VALUES = c0liArr;
    }

    public static C0LI decode(String str) {
        return str.startsWith(DefaultAppsSetupManager.EMPTY_PACKAGE_LIST_SENTINEL) ? valueOf(str.substring(1)) : NONE;
    }

    public static C0LI valueOf(String str) {
        return (C0LI) Enum.valueOf(C0LI.class, str);
    }

    public static C0LI[] values() {
        return (C0LI[]) $VALUES.clone();
    }

    public String encode() {
        return AnonymousClass000.A0Q(super.toString(), AnonymousClass000.A0X(DefaultAppsSetupManager.EMPTY_PACKAGE_LIST_SENTINEL));
    }

    public String getBuildConstant() {
        String str = this.buildConstantName;
        if (str == null) {
            throw AnonymousClass000.A0H(String.format("Scheme %s does not have a buildConstantName", this));
        }
        try {
            return (String) C0IX.class.getField(str).get(this);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Could not access %s.%s", "BuildConstants", this.buildConstantName), e);
        }
    }

    public boolean hasBuildConstant() {
        return AnonymousClass000.A1I(this.buildConstantName);
    }

    public C0LI(@Nullable String str, int i, String str2) {
        this.buildConstantName = str2;
    }
}
