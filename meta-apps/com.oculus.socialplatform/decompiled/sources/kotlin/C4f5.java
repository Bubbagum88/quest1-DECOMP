package kotlin;

import android.os.Bundle;
import android.os.IBinder;
import androidx.annotation.BinderThread;
import androidx.annotation.Nullable;

/* renamed from: X.4f5, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4f5 extends C4fJ {

    @Nullable
    public final IBinder A00;
    public final /* synthetic */ C4ew A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @BinderThread
    public C4f5(Bundle bundle, @Nullable IBinder iBinder, @Nullable C4ew c4ew, int i) {
        super(bundle, c4ew, i);
        this.A01 = c4ew;
        this.A00 = iBinder;
    }
}
