package X;

import android.util.Log;
import java.io.IOException;

/* renamed from: X.0Bv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02730Bv {
    public static final void A00(InterfaceC02520Ba interfaceC02520Ba) {
        try {
            interfaceC02520Ba.close();
        } catch (IOException e) {
            Log.w("PrefetchDataSource", "Failed to close data source", e);
        }
    }
}
