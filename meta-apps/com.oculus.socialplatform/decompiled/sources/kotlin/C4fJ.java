package kotlin;

import android.os.Bundle;
import androidx.annotation.BinderThread;
import androidx.annotation.Nullable;

/* renamed from: X.4fJ, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4fJ extends C4fR<Boolean> {
    public final int A00;

    @Nullable
    public final Bundle A01;
    public final /* synthetic */ C4ew A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @BinderThread
    public C4fJ(Bundle bundle, @Nullable C4ew c4ew, int i) {
        super(c4ew, true);
        this.A02 = c4ew;
        this.A00 = i;
        this.A01 = bundle;
    }
}
