package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;

@KeepForSdk
/* renamed from: X.2rK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12032rK {
    public static C12032rK A01 = new C12032rK();

    @Nullable
    public C12062rS A00 = null;

    @NonNull
    @KeepForSdk
    public static C12062rS A00(@NonNull Context context) {
        C12062rS c12062rS;
        C12032rK c12032rK = A01;
        synchronized (c12032rK) {
            c12062rS = c12032rK.A00;
            if (c12062rS == null) {
                if (context.getApplicationContext() != null) {
                    context = context.getApplicationContext();
                }
                c12062rS = new C12062rS(context);
                c12032rK.A00 = c12062rS;
            }
        }
        return c12062rS;
    }
}
