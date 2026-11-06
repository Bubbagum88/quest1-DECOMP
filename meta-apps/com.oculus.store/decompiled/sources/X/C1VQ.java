package X;

import android.util.Log;
import com.oculus.library.model.Image;
import java.util.Map;

/* renamed from: X.1VQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1VQ {
    public static final EnumC16410ob A00(String str) {
        C12060fs.A0P(str, 0);
        try {
            return EnumC16410ob.valueOf(str);
        } catch (IllegalArgumentException unused) {
            Log.e("LibraryModuleUtils", AbstractC10410d4.A0G("Illegal request origin ", str));
            return EnumC16410ob.A0k;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<LX/1VD;+Lcom/oculus/library/model/Image;>;LX/1VD;)LX/1VY; */
    public static final C1VY A01(C1VD c1vd, Map map) {
        Image image = (Image) map.get(c1vd);
        if (image == null) {
            return null;
        }
        C1VY c1vy = new C1VY();
        c1vy.A02 = image.A03;
        c1vy.A01 = image.A01;
        c1vy.A00 = image.A00;
        return c1vy;
    }

    /* JADX WARN: Removed duplicated region for block: B:169:0x0264  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C1VR A02(X.C1VO r12, X.C1UL r13) {
        /*
            Method dump skipped, instructions count: 872
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1VQ.A02(X.1VO, X.1UL):X.1VR");
    }

    public static final C1VR A03(C1V5 c1v5) {
        Integer num;
        Integer num2;
        Integer num3;
        Integer num4;
        Integer num5;
        Integer num6;
        Integer num7;
        C12060fs.A0P(c1v5, 0);
        C1VR c1vr = new C1VR();
        c1vr.A0R = c1v5.A0i;
        c1vr.A0T = c1v5.A0o;
        String strName = c1v5.A0L.name();
        if (strName.equals("CORRUPTED")) {
            num = C1VU.A00;
        } else if (strName.equals("DOWNLOADING")) {
            num = C1VU.A01;
        } else if (strName.equals("DOWNLOADING_AND_LAUNCHABLE")) {
            num = C1VU.A0C;
        } else if (strName.equals("DOWNLOAD_QUEUED")) {
            num = C1VU.A0N;
        } else if (strName.equals("ENTITLED")) {
            num = C1VU.A0W;
        } else if (strName.equals("INCOMPATIBLE")) {
            num = C1VU.A0X;
        } else if (strName.equals("INCOMPLETE_AND_LAUNCHABLE")) {
            num = C1VU.A0Y;
        } else if (strName.equals("INCOMPLETE_REQUIRED_UPDATE")) {
            num = C1VU.A0Z;
        } else if (strName.equals("INSTALLED")) {
            num = C1VU.A0a;
        } else if (strName.equals("INSTALLING")) {
            num = C1VU.A0b;
        } else if (strName.equals("INSTALL_AVAILABLE")) {
            num = C1VU.A02;
        } else if (strName.equals("INSTALL_QUEUED")) {
            num = C1VU.A03;
        } else if (strName.equals("NOT_ENTITLED")) {
            num = C1VU.A04;
        } else if (strName.equals("RUNNING")) {
            num = C1VU.A05;
        } else if (strName.equals("UNINSTALLING")) {
            num = C1VU.A06;
        } else {
            if (!strName.equals("UNKNOWN")) {
                throw new IllegalArgumentException(strName);
            }
            num = C1VU.A07;
        }
        c1vr.A0M = num;
        c1vr.A0Q = c1v5.A0d;
        String strName2 = c1v5.A0N.name();
        if (strName2.equals("APPS")) {
            num2 = C1VU.A00;
        } else if (strName2.equals("CONCEPTS")) {
            num2 = C1VU.A01;
        } else if (strName2.equals("EARLY_ACCESS")) {
            num2 = C1VU.A0C;
        } else if (strName2.equals("ENTERTAINMENT")) {
            num2 = C1VU.A0N;
        } else if (strName2.equals("ENVIRONMENTS")) {
            num2 = C1VU.A0W;
        } else if (strName2.equals("ENVIRONMENT_CUSTOMIZATION")) {
            num2 = C1VU.A0X;
        } else if (strName2.equals("FOOTPRINT")) {
            num2 = C1VU.A0Y;
        } else if (strName2.equals("GALLERY")) {
            num2 = C1VU.A0Z;
        } else if (strName2.equals("GAMES")) {
            num2 = C1VU.A0a;
        } else if (strName2.equals("INTERNAL")) {
            num2 = C1VU.A0b;
        } else if (strName2.equals("SYSTEM")) {
            num2 = C1VU.A02;
        } else if (strName2.equals("TRACKED_KEYBOARD")) {
            num2 = C1VU.A03;
        } else if (strName2.equals("UNKNOWN")) {
            num2 = C1VU.A04;
        } else {
            if (!strName2.equals("VISTA")) {
                throw new IllegalArgumentException(strName2);
            }
            num2 = C1VU.A05;
        }
        c1vr.A0H = num2;
        c1vr.A02 = c1v5.A06;
        c1vr.A01 = c1v5.A05;
        String strName3 = c1v5.A0P.name();
        if (strName3.equals("COMFORTABLE_FOR_ALL")) {
            num3 = C1VU.A00;
        } else if (strName3.equals("COMFORTABLE_FOR_FEW")) {
            num3 = C1VU.A01;
        } else if (strName3.equals("COMFORTABLE_FOR_MOST")) {
            num3 = C1VU.A0C;
        } else if (strName3.equals("COMFORTABLE_FOR_SOME")) {
            num3 = C1VU.A0N;
        } else if (strName3.equals("NOT_RATED")) {
            num3 = C1VU.A0W;
        } else {
            if (!strName3.equals("UNKNOWN")) {
                throw new IllegalArgumentException(strName3);
            }
            num3 = C1VU.A0X;
        }
        c1vr.A0I = num3;
        long j = c1v5.A0J;
        c1vr.A06 = j;
        long j2 = c1v5.A0B;
        c1vr.A03 = j2;
        c1vr.A04 = c1v5.A0E;
        c1vr.A0S = c1v5.A0l;
        String strName4 = c1v5.A0W.name();
        if (strName4.equals("ANDROID")) {
            num4 = C1VU.A00;
        } else if (strName4.equals("ANDROID_6DOF")) {
            num4 = C1VU.A01;
        } else if (strName4.equals("ANDROID_XROS")) {
            num4 = C1VU.A0C;
        } else {
            if (!strName4.equals("UNKNOWN")) {
                throw new IllegalArgumentException(strName4);
            }
            num4 = C1VU.A0N;
        }
        c1vr.A0L = num4;
        String strName5 = c1v5.A0S.name();
        if (strName5.equals("ADDITIONAL_ENTITLEMENT_GRANT")) {
            num5 = C1VU.A00;
        } else if (strName5.equals("ADMIN_OFFER")) {
            num5 = C1VU.A01;
        } else if (strName5.equals("APP_MIGRATION")) {
            num5 = C1VU.A0C;
        } else if (strName5.equals("BUNDLE_OFFER")) {
            num5 = C1VU.A0N;
        } else if (strName5.equals("CSR")) {
            num5 = C1VU.A0W;
        } else if (strName5.equals("DEVELOPER")) {
            num5 = C1VU.A0X;
        } else if (strName5.equals("ENTERPRISE")) {
            num5 = C1VU.A0Y;
        } else if (strName5.equals("EXTENSION_CONSUMED")) {
            num5 = C1VU.A0Z;
        } else if (strName5.equals("F2P_IAP_MIGRATION")) {
            num5 = C1VU.A0a;
        } else if (strName5.equals("FREE_OFFER")) {
            num5 = C1VU.A0b;
        } else if (strName5.equals("GIFT")) {
            num5 = C1VU.A02;
        } else if (strName5.equals("INTERN")) {
            num5 = C1VU.A03;
        } else if (strName5.equals("NUX")) {
            num5 = C1VU.A04;
        } else if (strName5.equals("NUX_BUNDLE")) {
            num5 = C1VU.A05;
        } else if (strName5.equals("OCULUS_EMPLOYEE_OFFER")) {
            num5 = C1VU.A06;
        } else if (strName5.equals("OCULUS_KEYS")) {
            num5 = C1VU.A07;
        } else if (strName5.equals("PAID_OFFER")) {
            num5 = C1VU.A08;
        } else if (strName5.equals("PLATFORM_SUBSCRIPTION")) {
            num5 = C1VU.A09;
        } else if (strName5.equals("PLATFORM_SUBSCRIPTION_CATALOG")) {
            num5 = C1VU.A0A;
        } else if (strName5.equals("PREORDER")) {
            num5 = C1VU.A0B;
        } else if (strName5.equals("PRESS_OFFER")) {
            num5 = C1VU.A0D;
        } else if (strName5.equals("QUEST_PASS")) {
            num5 = C1VU.A0E;
        } else if (strName5.equals("RELEASE_CHANNEL_OFFER")) {
            num5 = C1VU.A0F;
        } else if (strName5.equals("RELEASE_CHANNEL_PERMANENT")) {
            num5 = C1VU.A0G;
        } else if (strName5.equals("RETAIL_DEMO")) {
            num5 = C1VU.A0H;
        } else if (strName5.equals("SAMSUNG_IMEI_PROMOTION")) {
            num5 = C1VU.A0I;
        } else if (strName5.equals("SHARED_ON_DEVICE")) {
            num5 = C1VU.A0J;
        } else if (strName5.equals("SHARED_VIA_FAMILY_GROUP")) {
            num5 = C1VU.A0K;
        } else if (strName5.equals("STORE_WIDE_OFFER")) {
            num5 = C1VU.A0L;
        } else if (strName5.equals("TEST_USER")) {
            num5 = C1VU.A0M;
        } else if (strName5.equals("THREE_DOF_UPGRADE")) {
            num5 = C1VU.A0O;
        } else if (strName5.equals("TRIAL_OFFER")) {
            num5 = C1VU.A0P;
        } else if (strName5.equals("UNKNOWN")) {
            num5 = C1VU.A0Q;
        } else {
            if (!strName5.equals("XBUY")) {
                throw new IllegalArgumentException(strName5);
            }
            num5 = C1VU.A0R;
        }
        c1vr.A0K = num5;
        String strName6 = c1v5.A0Q.name();
        if (strName6.equals("EXPIRED")) {
            num6 = C1VU.A00;
        } else if (strName6.equals("EXPIRING")) {
            num6 = C1VU.A01;
        } else if (strName6.equals("PERMANENT")) {
            num6 = C1VU.A0C;
        } else if (strName6.equals("REMOVED")) {
            num6 = C1VU.A0N;
        } else if (strName6.equals("SCHEDULED")) {
            num6 = C1VU.A0W;
        } else {
            if (!strName6.equals("UNKNOWN")) {
                throw new IllegalArgumentException(strName6);
            }
            num6 = C1VU.A0X;
        }
        c1vr.A0J = num6;
        c1vr.A0Y = c1v5.A1G;
        c1vr.A0X = c1v5.A1F;
        c1vr.A05 = c1v5.A0G;
        c1vr.A00 = c1v5.A03;
        c1vr.A0W = c1v5.A19;
        c1vr.A0V = (j == 999999999 || j == 2099999999 || (!c1v5.A1C ? !(j < 0 || j2 <= j) : !(j < 0 || j2 == j))) ? false : true;
        String strName7 = c1v5.A0X.name();
        if (strName7.equals("FULL")) {
            num7 = C1VU.A00;
        } else if (strName7.equals("IN_PLACE_UPDATE")) {
            num7 = C1VU.A01;
        } else if (strName7.equals("PATCH")) {
            num7 = C1VU.A0C;
        } else {
            if (!strName7.equals("UNSET")) {
                throw new IllegalArgumentException(strName7);
            }
            num7 = C1VU.A0N;
        }
        c1vr.A0N = num7;
        c1vr.A0P = c1v5.A0Z;
        C1VX c1vx = new C1VX();
        Map<C1VD, Image> map = c1v5.A12;
        C12060fs.A0K(map);
        c1vx.A01 = A01(C1VD.SOURCE_SQUARE, map);
        c1vx.A02 = A01(C1VD.SOURCE_TINY, map);
        c1vx.A00 = A01(C1VD.LANDSCAPE_MEDIUM, map);
        c1vr.A07 = c1vx;
        return c1vr;
    }
}
