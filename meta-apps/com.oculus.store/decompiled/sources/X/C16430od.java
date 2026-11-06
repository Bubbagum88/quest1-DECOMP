package X;

import android.content.Context;
import android.content.pm.PackageManager;

/* renamed from: X.0od, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16430od implements InterfaceC27711Vr {
    public static final C0XI A03 = new C0XI("205.0.0.0.469");
    public static final C0XI A04 = new C0XI("209.0.0.0.56");
    public static final C0XI A05 = new C0XI("203.0.0.0.0");
    public final C0XI A00;
    public final Context A01;
    public final String A02;

    public C16430od(Context context, String str) {
        this.A01 = context;
        this.A02 = str;
        this.A00 = A00(context, str);
    }

    public static C0XI A00(Context context, String str) {
        String str2;
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                String str3 = packageManager.getPackageInfo(str, 0).versionName;
                str3.getClass();
                return new C0XI(str3);
            }
        } catch (PackageManager.NameNotFoundException e) {
            e = e;
            str2 = "Cannot find mobile config service app version";
            C18D.A06("APIPicker", str2, e);
            return null;
        } catch (NumberFormatException e2) {
            e = e2;
            str2 = "Cannot parse mobile config service app version";
            C18D.A06("APIPicker", str2, e);
            return null;
        } catch (Exception e3) {
            e = e3;
            str2 = "Cannot get mobile config service app version";
            C18D.A06("APIPicker", str2, e);
            return null;
        }
        return null;
    }

    @Override // X.InterfaceC27711Vr
    public final Integer AIa(String str) {
        C0XI c0xiA00 = this.A02.equals(str) ? this.A00 : A00(this.A01, str);
        return c0xiA00 == null ? C1VU.A00 : c0xiA00.A00(A05) ? C1VU.A0W : C1VU.A0X;
    }

    @Override // X.InterfaceC27711Vr
    public final boolean AO4() {
        return true;
    }
}
