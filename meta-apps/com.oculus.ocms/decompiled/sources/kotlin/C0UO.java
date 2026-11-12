package kotlin;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0UO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UO extends C0SI {

    @Nullable
    public static volatile C0UO A03;
    public final Context A00;
    public final AtomicInteger A01 = new AtomicInteger(1);
    public final AtomicReference<C0SJ> A02 = new AtomicReference<>();

    public C0UO(Context context) {
        this.A00 = context.getApplicationContext();
    }
}
