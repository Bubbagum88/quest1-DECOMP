package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.systemdialog.DialogHeroSpace;

/* renamed from: X.0Oz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03060Oz implements C0HH {
    public double A00;
    public String A01;
    public String A02;
    public String A03;

    @Override // X.C0HH
    public final WritableMap A1q() {
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putDouble(DialogHeroSpace.DIALOG_HERO_ASPECT_RATIO_KEY, this.A00);
        String str = this.A01;
        if (str != null) {
            A0A.putString(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY, str);
        }
        String str2 = this.A02;
        if (str2 != null) {
            A0A.putString(DialogHeroSpace.DIALOG_HERO_IMAGE_SOURCE_URL_KEY, str2);
        }
        String str3 = this.A03;
        if (str3 != null) {
            A0A.putString(DialogHeroSpace.DIALOG_HERO_VIDEO_SOURCE_URL_KEY, str3);
        }
        return A0A;
    }
}
