package kotlin;

import android.os.Looper;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;

@KeepForSdk
/* renamed from: X.4fZ, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4fZ {

    @NonNull
    @KeepForSdk
    public static final C4fZ A02 = new C4fZ(Looper.getMainLooper(), new InterfaceC17784fy() { // from class: X.4fr
    });

    @NonNull
    public final Looper A00;

    @NonNull
    public final InterfaceC17784fy A01;

    public /* synthetic */ C4fZ(Looper looper, InterfaceC17784fy interfaceC17784fy) {
        this.A01 = interfaceC17784fy;
        this.A00 = looper;
    }
}
