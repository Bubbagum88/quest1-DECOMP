package kotlin;

import android.content.Context;
import android.content.Intent;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.088, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass088 extends AbstractC01720Ht {
    public AnonymousClass163 A00;
    public AnonymousClass163 A01;

    @Override // kotlin.AnonymousClass163
    public final boolean A9B(Context context, Intent intent, C15D c15d, @Nullable Object obj) {
        return this.A00.A9B(context, intent, c15d, obj) && this.A01.A9B(context, intent, c15d, obj);
    }

    public AnonymousClass088(AnonymousClass163 anonymousClass163, AnonymousClass163 anonymousClass1632) {
        this.A00 = anonymousClass163;
        this.A01 = anonymousClass1632;
    }
}
