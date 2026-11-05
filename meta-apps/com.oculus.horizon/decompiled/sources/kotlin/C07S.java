package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.07S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07S {
    public final C04Q A00;
    public final C0A3 A01;
    public final File A02;

    public C07S(Context context, C0A3 c0a3, InterfaceC03340bi interfaceC03340bi, String str, String str2) {
        this.A00 = new C04Q(new C04S(interfaceC03340bi), C003303x.A09("725056107548211", "|", "0e20c3123a90c76c02c901b7415ff67f"), str2);
        File fileA0C = AnonymousClass000.A0C(C0jF.A00(context, 343672752), str);
        AnonymousClass000.A0C(context.getFilesDir(), AnonymousClass000.A0U(str, AnonymousClass000.A0e("mqtt_analytics."))).renameTo(fileA0C);
        this.A02 = fileA0C;
        this.A01 = c0a3;
    }
}
