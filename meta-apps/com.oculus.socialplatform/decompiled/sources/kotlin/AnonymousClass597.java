package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;

@TargetApi(24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.597, reason: invalid class name */
/* loaded from: classes3.dex */
public final class AnonymousClass597 {
    public AnonymousClass599 A00;
    public final C2G4<C4j6, C068915c> A01 = new C2G4<>(TimeUnit.HOURS);
    public final Function<C4j6, C068915c> A02 = new Function<C4j6, C068915c>() { // from class: X.596
        @Override // java.util.function.Function
        public final /* bridge */ /* synthetic */ C068915c apply(C4j6 c4j6) {
            C4j6 c4j62 = c4j6;
            Context context = AnonymousClass597.this.A00.getContext();
            if (context != null) {
                return C069515y.A00(context, c4j62.A00);
            }
            throw AnonymousClass001.A0N("Null context");
        }
    };

    public AnonymousClass597(AnonymousClass599 anonymousClass599) {
        this.A00 = anonymousClass599;
    }
}
