package kotlin;

import android.content.pm.PackageManager;

/* loaded from: classes2.dex */
public class Mr implements C4W {
    public final /* synthetic */ AbstractC0144Me A00;

    public Mr(AbstractC0144Me abstractC0144Me) {
        this.A00 = abstractC0144Me;
    }

    @Override // kotlin.C4W
    public final Integer A1Y(String str) {
        int i = -1;
        try {
            PackageManager packageManager = this.A00.A0E.getPackageManager();
            if (packageManager != null) {
                i = Integer.parseInt(packageManager.getPackageInfo(str, 0).versionName.split("\\.", 2)[0]);
            }
        } catch (PackageManager.NameNotFoundException e) {
            if (C0132Jh.A01.A1J(5)) {
                C0132Jh.A01.A1k("DeviceConfigClient", "Cannot find mobile config service app version", e);
            }
        } catch (NumberFormatException e2) {
            if (C0132Jh.A01.A1J(5)) {
                C0132Jh.A01.A1k("DeviceConfigClient", "Cannot parse mobile config service app version", e2);
            }
        }
        return i < 0 ? AnonymousClass02.A00 : i < 24 ? AnonymousClass02.A01 : i < 30 ? AnonymousClass02.A0B : AnonymousClass02.A0E;
    }
}
