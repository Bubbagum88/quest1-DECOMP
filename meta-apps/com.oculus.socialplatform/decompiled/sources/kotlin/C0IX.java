package kotlin;

import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.security.MessageDigest;

/* renamed from: X.0IX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IX<T> {
    public static final C0IW<Object> A04 = new C0IW<Object>() { // from class: X.0ub
        @Override // kotlin.C0IW
        public final void A9l(@NonNull Object obj, @NonNull MessageDigest messageDigest, @NonNull byte[] bArr) {
        }
    };
    public final C0IW<T> A00;
    public final T A01;
    public final String A02;
    public volatile byte[] A03;

    public final boolean equals(Object obj) {
        if (obj instanceof C0IX) {
            return this.A02.equals(((C0IX) obj).A02);
        }
        return false;
    }

    public final int hashCode() {
        return this.A02.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Option{key='");
        A0j.append(this.A02);
        A0j.append('\'');
        return AnonymousClass001.A0c(A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;TT;LX/0IW<TT;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0IX(@NonNull C0IW c0iw, @Nullable Object obj, @NonNull String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass001.A0M("Must not be null or empty");
        }
        this.A02 = str;
        this.A01 = obj;
        C0LR.A01(c0iw);
        this.A00 = c0iw;
    }
}
