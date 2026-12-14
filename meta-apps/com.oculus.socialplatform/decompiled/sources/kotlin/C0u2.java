package kotlin;

import androidx.annotation.NonNull;
import java.nio.ByteBuffer;
import java.security.MessageDigest;

/* renamed from: X.0u2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0u2 implements C0IV {
    public static final C0LO<Class<?>, byte[]> A08 = new C0LO<>(50);
    public final Class<?> A00;
    public final int A01;
    public final int A02;
    public final C0IV A03;
    public final C0IV A04;
    public final C06160ua A05;
    public final C0uY<?> A06;
    public final C06100tr A07;

    @Override // kotlin.C0IV
    public final void A9m(@NonNull MessageDigest messageDigest) {
        Object A01;
        byte[] bArr;
        C06100tr c06100tr = this.A07;
        synchronized (c06100tr) {
            A01 = C06100tr.A01(c06100tr.A03.A01(byte[].class, 8), c06100tr, byte[].class);
        }
        byte[] bArr2 = (byte[]) A01;
        ByteBuffer wrap = ByteBuffer.wrap(bArr2);
        wrap.putInt(this.A02);
        wrap.putInt(this.A01);
        wrap.array();
        this.A03.A9m(messageDigest);
        this.A04.A9m(messageDigest);
        messageDigest.update(bArr2);
        C0uY<?> c0uY = this.A06;
        if (c0uY != null) {
            c0uY.A9m(messageDigest);
        }
        this.A05.A9m(messageDigest);
        C0LO<Class<?>, byte[]> c0lo = A08;
        Class<?> cls = this.A00;
        synchronized (c0lo) {
            bArr = c0lo.A03.get(cls);
        }
        byte[] bArr3 = bArr;
        if (bArr3 == null) {
            bArr3 = cls.getName().getBytes(C0IV.A00);
            c0lo.A03(cls, bArr3);
        }
        messageDigest.update(bArr3);
        c06100tr.A05(bArr2);
    }

    @Override // kotlin.C0IV
    public final boolean equals(Object obj) {
        if (!(obj instanceof C0u2)) {
            return false;
        }
        C0u2 c0u2 = (C0u2) obj;
        if (this.A01 != c0u2.A01 || this.A02 != c0u2.A02) {
            return false;
        }
        C0uY<?> c0uY = this.A06;
        C0uY<?> c0uY2 = c0u2.A06;
        return (c0uY == null ? AnonymousClass001.A1X(c0uY2) : c0uY.equals(c0uY2)) && this.A00.equals(c0u2.A00) && this.A04.equals(c0u2.A04) && this.A03.equals(c0u2.A03) && this.A05.equals(c0u2.A05);
    }

    @Override // kotlin.C0IV
    public final int hashCode() {
        int hashCode = (((((this.A04.hashCode() * 31) + this.A03.hashCode()) * 31) + this.A02) * 31) + this.A01;
        C0uY<?> c0uY = this.A06;
        if (c0uY != null) {
            hashCode = (hashCode * 31) + c0uY.hashCode();
        }
        return (((hashCode * 31) + this.A00.hashCode()) * 31) + this.A05.hashCode();
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ResourceCacheKey{sourceKey=");
        A0j.append(this.A04);
        A0j.append(", signature=");
        A0j.append(this.A03);
        A0j.append(", width=");
        A0j.append(this.A02);
        A0j.append(", height=");
        A0j.append(this.A01);
        A0j.append(", decodedResourceClass=");
        A0j.append(this.A00);
        A0j.append(", transformation='");
        A0j.append(this.A06);
        A0j.append('\'');
        A0j.append(", options=");
        return AnonymousClass001.A0X(this.A05, A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;LX/0IV;LX/0IV;IILX/0uY<*>;Ljava/lang/Class<*>;LX/0ua;)V */
    public C0u2(C0IV c0iv, C0IV c0iv2, C06160ua c06160ua, C0uY c0uY, C06100tr c06100tr, Class cls, int i, int i2) {
        this.A07 = c06100tr;
        this.A04 = c0iv;
        this.A03 = c0iv2;
        this.A02 = i;
        this.A01 = i2;
        this.A06 = c0uY;
        this.A00 = cls;
        this.A05 = c06160ua;
    }
}
