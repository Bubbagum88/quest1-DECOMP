package kotlin;

import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.IAccountAccessor;
import java.util.Set;

@KeepForSdk
/* renamed from: X.4fI, reason: invalid class name */
/* loaded from: classes3.dex */
public interface C4fI extends InterfaceC07321Cd {
    @KeepForSdk
    int A3q();

    @KeepForSdk
    void A48(@Nullable IAccountAccessor iAccountAccessor, @Nullable Set<Scope> set);

    @KeepForSdk
    boolean A85();

    @KeepForSdk
    void disconnect();

    @KeepForSdk
    boolean isConnected();
}
