package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ut, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13382ut implements C2vU {
    public final List<C2vU> A00;

    @Override // kotlin.C2vU
    public final synchronized void A6F(String str, int i, String str2, @Nullable boolean z) {
        List<C2vU> list = this.A00;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            C2vU c2vU = list.get(i2);
            if (c2vU != null) {
                try {
                    c2vU.A6F(str, i, str2, z);
                } catch (Exception e) {
                    C0Ny.A04("ForwardingImageOriginListener", "InternalListener exception in onImageLoaded", e);
                }
            }
        }
    }

    public C13382ut(C2vU... c2vUArr) {
        ArrayList A0n = AnonymousClass001.A0n(c2vUArr.length);
        this.A00 = A0n;
        Collections.addAll(A0n, c2vUArr);
    }
}
