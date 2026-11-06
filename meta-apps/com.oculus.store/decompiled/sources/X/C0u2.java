package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import java.util.Set;

/* renamed from: X.0u2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u2 {
    public static C0u2 A05;
    public static final C18980u6 A06 = new C18980u6();
    public static final Set<String> A07 = AbstractC11460en.A03(new String[]{"com.oculus.metacam", "com.oculus.systemux", "com.oculus.panelapp.settings", "com.oculus.panelapp.kiosk"});
    public final InterfaceC16980pn A00;
    public final Context A04;
    public final InterfaceC16980pn A03 = new C36021nD(new C12780hR(this, 22));
    public final InterfaceC16980pn A02 = new C36021nD(new C12780hR(this, 21));
    public final InterfaceC16980pn A01 = new C36021nD(new C17940ri(0));

    public C0u2(Context context) {
        Context applicationContext = context.getApplicationContext();
        C12060fs.A0L(applicationContext);
        this.A04 = applicationContext;
        this.A00 = new C36021nD(new C10070cN(context, 11, this));
    }

    public static final /* synthetic */ PackageInfo A01(C0u2 c0u2) {
        Object value = c0u2.A00.getValue();
        C12060fs.A0L(value);
        return (PackageInfo) value;
    }
}
