package kotlin;

import android.content.Context;
import android.os.Bundle;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.signin.internal.zaf;

@KeepForSdk
/* renamed from: X.4ei, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ei extends C4f6<zaf> implements C4eh {
    public final Bundle A00;
    public final C4ep A01;

    @Nullable
    public final Integer A02;

    @Override // kotlin.C4ew, kotlin.C4fI
    public final int A3q() {
        return 12451000;
    }

    @Override // kotlin.C4ew, kotlin.C4fI
    public final boolean A85() {
        return true;
    }

    public C4ei(@NonNull Context context, @NonNull Bundle bundle, Looper looper, @NonNull C1Cg c1Cg, @NonNull InterfaceC07331Ch interfaceC07331Ch, @NonNull C4ep c4ep) {
        super(context, looper, c1Cg, interfaceC07331Ch, c4ep, 44);
        this.A01 = c4ep;
        this.A00 = bundle;
        this.A02 = c4ep.A00;
    }
}
