package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import java.util.List;

@KeepForSdk
/* renamed from: X.2rt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12152rt {
    public final Object A00;
    public final List<String> A01 = AnonymousClass001.A0m();

    @NonNull
    @KeepForSdk
    public final void A00(@NonNull Object obj, @Nullable String str) {
        List<String> list = this.A01;
        String valueOf = String.valueOf(obj);
        StringBuilder A06 = AnonymousClass002.A06(str.length() + 1 + String.valueOf(valueOf).length());
        A06.append(str);
        A06.append("=");
        list.add(AnonymousClass001.A0Z(valueOf, A06));
    }

    @NonNull
    @KeepForSdk
    public final String toString() {
        StringBuilder A06 = AnonymousClass002.A06(100);
        A06.append(AnonymousClass001.A0T(this.A00));
        A06.append('{');
        List<String> list = this.A01;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            A06.append(AnonymousClass001.A0e(list, i));
            if (i < size - 1) {
                C1Gf.A0e(A06);
            }
        }
        return AnonymousClass001.A0c(A06);
    }

    public /* synthetic */ C12152rt(Object obj) {
        this.A00 = obj;
    }
}
