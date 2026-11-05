package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.04x, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04x {
    public final C0A3 A00;
    public final File A01;

    public C04x(Context context, C0A3 c0a3, String str) {
        File fileA0C = AnonymousClass000.A0C(C0jF.A00(context, 343672752), str);
        AnonymousClass000.A0C(context.getFilesDir(), AnonymousClass000.A0U(str, AnonymousClass000.A0e("mqtt_analytics."))).renameTo(fileA0C);
        this.A01 = fileA0C;
        this.A00 = c0a3;
    }
}
