package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00060s {
    public AbstractC00050o A00;
    public final JY<C0r, C5C> A01 = new JY<>(TimeUnit.HOURS);
    public final Function<C0r, C5C> A02 = new Function<C0r, C5C>() { // from class: X.0q
        @Override // java.util.function.Function
        public final /* bridge */ /* synthetic */ C5C apply(C0r c0r) {
            C0r c0r2 = c0r;
            Context context = C00060s.this.A00.getContext();
            if (context != null) {
                return C8N.A01(context, c0r2.A00);
            }
            throw AnonymousClass00.A0A("Null context");
        }
    };

    public C00060s(AbstractC00050o abstractC00050o) {
        this.A00 = abstractC00050o;
    }
}
