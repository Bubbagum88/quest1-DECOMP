package kotlin;

import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.net.URL;
import java.security.MessageDigest;

/* renamed from: X.0tG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0tG implements C0IV {

    @Nullable
    public String A00;

    @Nullable
    public URL A01;
    public int A02;
    public final InterfaceC02070Jo A03;

    @Nullable
    public final String A04;

    @Nullable
    public final URL A05;

    @Nullable
    public volatile byte[] A06;

    public C0tG(String str) {
        InterfaceC02070Jo interfaceC02070Jo = InterfaceC02070Jo.A00;
        this.A05 = null;
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass001.A0M("Must not be null or empty");
        }
        this.A04 = str;
        C0LR.A01(interfaceC02070Jo);
        this.A03 = interfaceC02070Jo;
    }

    public static String A00(C0tG c0tG) {
        String str = c0tG.A04;
        if (str != null) {
            return str;
        }
        URL url = c0tG.A05;
        C0LR.A01(url);
        return url.toString();
    }

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        if (this.A06 == null) {
            this.A06 = A00(this).getBytes(C0IV.A00);
        }
        messageDigest.update(this.A06);
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (!(obj instanceof C0tG)) {
            return false;
        }
        C0tG c0tG = (C0tG) obj;
        return A00(this).equals(A00(c0tG)) && this.A03.equals(c0tG.A03);
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        int i = this.A02;
        if (i != 0) {
            return i;
        }
        int hashCode = A00(this).hashCode();
        this.A02 = hashCode;
        int hashCode2 = (hashCode * 31) + this.A03.hashCode();
        this.A02 = hashCode2;
        return hashCode2;
    }

    public final String toString() {
        return A00(this);
    }

    public C0tG(URL url) {
        InterfaceC02070Jo interfaceC02070Jo = InterfaceC02070Jo.A00;
        C0LR.A01(url);
        this.A05 = url;
        this.A04 = null;
        C0LR.A01(interfaceC02070Jo);
        this.A03 = interfaceC02070Jo;
    }
}
