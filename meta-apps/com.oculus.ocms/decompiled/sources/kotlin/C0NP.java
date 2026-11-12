package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0NP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NP {
    public Context A00;
    public final List<Context> A01 = AnonymousClass000.A0c();
    public final List<InterfaceC02600Ui> A02 = AnonymousClass000.A0c();

    public final Context A00() {
        List<Context> list = this.A01;
        return list.isEmpty() ? this.A00 : (Context) AnonymousClass000.A0K(list);
    }

    public C0NP(Context context) {
        this.A00 = context;
    }
}
