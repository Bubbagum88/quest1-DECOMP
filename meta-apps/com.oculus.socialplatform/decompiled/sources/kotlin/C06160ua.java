package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.security.MessageDigest;

/* renamed from: X.0ua, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06160ua implements C0IV {
    public final C0wx<C0IX<?>, Object> A00 = new C0L7();

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        int i = 0;
        while (true) {
            C0wx<C0IX<?>, Object> c0wx = this.A00;
            if (i >= c0wx.size()) {
                return;
            }
            Object[] objArr = c0wx.A02;
            int i2 = i << 1;
            C0IX c0ix = (C0IX) objArr[i2];
            Object obj = objArr[i2 + 1];
            C0IW<T> c0iw = c0ix.A00;
            if (c0ix.A03 == null) {
                c0ix.A03 = c0ix.A02.getBytes(C0IV.A00);
            }
            c0iw.A9l(obj, messageDigest, c0ix.A03);
            i++;
        }
    }

    @Nullable
    public final <T> T A00(@NonNull C0IX<T> c0ix) {
        C0wx<C0IX<?>, Object> c0wx = this.A00;
        return c0wx.containsKey(c0ix) ? (T) c0wx.get(c0ix) : c0ix.A01;
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (obj instanceof C06160ua) {
            return this.A00.equals(((C06160ua) obj).A00);
        }
        return false;
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AnonymousClass001.A0X(this.A00, AnonymousClass001.A0j("Options{values="));
    }
}
