package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import com.oculus.horizon.remotewipe.RemoteWipeMethods;

/* renamed from: X.2Ci, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC10602Ci {

    @SuppressLint({"SyntheticAccessor"})
    @RestrictTo({C02h.LIBRARY_GROUP})
    public static final C2EB A01 = new C2DU() { // from class: X.2EB
        @NonNull
        public final String toString() {
            return RemoteWipeMethods.SUCCESS;
        }
    };

    @SuppressLint({"SyntheticAccessor"})
    @RestrictTo({C02h.LIBRARY_GROUP})
    public static final C2EC A00 = new C2DU() { // from class: X.2EC
        @NonNull
        public final String toString() {
            return "IN_PROGRESS";
        }
    };
}
