package kotlin;

import android.annotation.SuppressLint;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.util.constants.OculusConstants;
import com.oculus.util.device.DeviceUtils;
import java.util.Set;

@SuppressLint({"DirectOrcaPackageUse"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.16C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16C {
    public static final Set<String> A00;
    public static final Set<String> A01;
    public static final Set<String> A02;
    public static final Set<String> A03;
    public static final Set<String> A04;
    public static final Set<String> A05;

    static {
        String[] strArr = new String[45];
        System.arraycopy(new String[]{"com.facebook.adsmanager", "com.facebook.akira", "com.facebook.appmanager", "com.facebook.appmanager.dev", "com.facebook.assistantplayground", "com.facebook.bishop", "com.facebook.pages.app", "com.facebook.creatorstudio", "com.facebook.daykira", "com.instagram.direct", "com.facebook.lite", "com.facebook.games", "com.facebook.phone", "com.facebook.home", "com.facebook.home.dev", "com.instagram.android", "com.instagram.lite", "com.instagram.lite", "com.facebook.katana", "com.facebook.orca", "com.facebook.talk", "com.facebook.mk", "com.facebook.mlite", "com.facebook.wearable.monza", "com.oculus.vrshell", "com.oculus.horizon", "com.oculus.horizon.dev"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{OculusConstants.PACKAGE_NAME_ARIANE_UPLOAD, "com.oculus.vrshell.home", "com.oculus.ocms", "com.oculus.systemutilities", "com.oculus.twilight", OculusConstants.USER_SERVER_2_PACKAGE, "com.oculus.updater", "com.facebook.bonfire", "com.facebook.stella", "com.facebook.stella_debug", "com.facebook.study", "com.instagram.threadsapp", "com.facebook.wakizashi", "com.whatsapp", "com.whatsapp.w4b", "com.facebook.work", "com.facebook.workdev", "com.facebook.workchat"}, 0, strArr, 27, 18);
        A00 = AnonymousClass001.A0z(strArr);
        String[] strArr2 = new String[42];
        System.arraycopy(new String[]{"com.facebook.adsmanager", "com.facebook.akira", "com.facebook.appmanager", "com.facebook.appmanager.dev", "com.facebook.assistantplayground", "com.facebook.bishop", "com.facebook.pages.app", "com.facebook.creatorstudio", "com.facebook.daykira", "com.instagram.direct", "com.facebook.lite", "com.facebook.games", "com.facebook.phone", "com.facebook.home", "com.facebook.home.dev", "com.instagram.android", "com.instagram.lite", "com.instagram.lite", "com.facebook.katana", "com.facebook.orca", "com.facebook.talk", "com.facebook.mk", "com.facebook.mlite", "com.facebook.wearable.monza", "com.oculus.vrshell", "com.oculus.horizon", "com.oculus.horizon.dev"}, 0, strArr2, 0, 27);
        System.arraycopy(new String[]{OculusConstants.PACKAGE_NAME_ARIANE_UPLOAD, "com.oculus.vrshell.home", "com.oculus.ocms", "com.oculus.systemutilities", "com.oculus.twilight", OculusConstants.USER_SERVER_2_PACKAGE, "com.oculus.updater", "com.facebook.bonfire", "com.facebook.stella", "com.facebook.stella_debug", "com.facebook.study", "com.instagram.threadsapp", "com.facebook.wakizashi", "com.whatsapp", "com.whatsapp.w4b"}, 0, strArr2, 27, 15);
        A02 = AnonymousClass001.A0z(strArr2);
        String[] strArr3 = new String[42];
        System.arraycopy(new String[]{"com.facebook.adsmanager", "com.facebook.akira", "com.facebook.appmanager", "com.facebook.appmanager.dev", "com.facebook.assistantplayground", "com.facebook.bishop", "com.facebook.pages.app", "com.facebook.creatorstudio", "com.facebook.daykira", "com.instagram.direct", "com.facebook.lite", "com.facebook.games", "com.facebook.phone", "com.facebook.home", "com.facebook.home.dev", "com.instagram.android", "com.instagram.lite", "com.instagram.lite", "com.facebook.katana", "com.facebook.orca", "com.facebook.talk", "com.facebook.mk", "com.facebook.mlite", "com.facebook.wearable.monza", "com.oculus.vrshell", "com.oculus.horizon", "com.oculus.horizon.dev"}, 0, strArr3, 0, 27);
        System.arraycopy(new String[]{OculusConstants.PACKAGE_NAME_ARIANE_UPLOAD, "com.oculus.vrshell.home", "com.oculus.ocms", "com.oculus.systemutilities", "com.oculus.twilight", OculusConstants.USER_SERVER_2_PACKAGE, "com.oculus.updater", "com.facebook.bonfire", "com.facebook.stella", "com.facebook.stella_debug", "com.facebook.study", "com.instagram.threadsapp", "com.facebook.wakizashi", "com.whatsapp", "com.whatsapp.w4b"}, 0, strArr3, 27, 15);
        A01 = AnonymousClass001.A0z(strArr3);
        A05 = AnonymousClass001.A0z(new String[]{"com.facebook.work", "com.facebook.workdev", "com.facebook.workchat"});
        A03 = AnonymousClass001.A0z(new String[]{"com.instagram.direct", "com.instagram.android", "com.instagram.lite", "com.instagram.lite", "com.instagram.threadsapp"});
        A04 = AnonymousClass001.A0z(new String[]{"com.oculus.assistant", "com.oculus.browser", "com.oculus.companion.server", "com.oculus.vrshell.home", "com.oculus.horizon", "com.oculus.horizon.dev", DeviceUtils.NUX_OTA_PACKAGE, "com.oculus.ocms", "com.oculus.systemutilities", "com.oculus.twilight", OculusConstants.USER_SERVER_2_PACKAGE, "com.oculus.updater"});
    }
}
