package kotlin;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FZ extends C6E {

    @Nullable
    public static volatile FZ A03;
    public final Context A00;
    public final AtomicInteger A01 = new AtomicInteger(1);
    public final AtomicReference<AnonymousClass60> A02 = new AtomicReference<>();

    public FZ(Context context) {
        this.A00 = context.getApplicationContext();
    }
}
