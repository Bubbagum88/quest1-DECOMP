package kotlin;

import com.google.common.base.Objects;
import java.util.Arrays;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0o3, reason: invalid class name */
/* loaded from: classes.dex */
public class C0o3 extends AbstractC06360ux {

    @NullableDecl
    public final Character A00;
    public final C0vG A01;

    @Override // kotlin.AbstractC06360ux
    public final CharSequence A01(CharSequence charSequence) {
        Character ch = this.A00;
        if (ch == null) {
            return charSequence;
        }
        char charValue = ch.charValue();
        int length = charSequence.length();
        do {
            length--;
            if (length < 0) {
                break;
            }
        } while (charSequence.charAt(length) == charValue);
        return charSequence.subSequence(0, length + 1);
    }

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof C0o3)) {
            return false;
        }
        C0o3 c0o3 = (C0o3) obj;
        return this.A01.equals(c0o3.A01) && Objects.equal(this.A00, c0o3.A00);
    }

    public final int hashCode() {
        return this.A01.hashCode() ^ Arrays.hashCode(new Object[]{this.A00});
    }

    public final String toString() {
        String str;
        StringBuilder A0j = AnonymousClass001.A0j("BaseEncoding.");
        C0vG c0vG = this.A01;
        A0j.append(c0vG.toString());
        if (8 % c0vG.A01 != 0) {
            Character ch = this.A00;
            if (ch == null) {
                str = ".omitPadding()";
            } else {
                A0j.append(".withPadChar('");
                A0j.append(ch);
                str = "')";
            }
            A0j.append(str);
        }
        return A0j.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0014, code lost:
    
        if (r2 == (-1)) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0o3(kotlin.C0vG r4, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.lang.Character r5) {
        /*
            r3 = this;
            r3.<init>()
            r3.A01 = r4
            if (r5 == 0) goto L16
            char r2 = r5.charValue()
            byte[] r1 = r4.A03
            int r0 = r1.length
            if (r2 >= r0) goto L16
            r2 = r1[r2]
            r0 = -1
            r1 = 0
            if (r2 != r0) goto L17
        L16:
            r1 = 1
        L17:
            java.lang.String r0 = "Padding character %s was already in alphabet"
            com.google.common.base.Preconditions.checkArgument(r1, r0, r5)
            r3.A00 = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0o3.<init>(X.0vG, java.lang.Character):void");
    }

    @Override // kotlin.AbstractC06360ux
    public int A00(CharSequence charSequence, byte[] bArr) throws C0vF {
        CharSequence A01 = A01(charSequence);
        C0vG c0vG = this.A01;
        int length = A01.length();
        boolean[] zArr = c0vG.A05;
        int i = c0vG.A02;
        if (!zArr[length % i]) {
            throw new C0vF(C03K.A03("Invalid input length ", A01.length()));
        }
        int i2 = 0;
        for (int i3 = 0; i3 < A01.length(); i3 += i) {
            long j = 0;
            int i4 = 0;
            for (int i5 = 0; i5 < i; i5++) {
                j <<= c0vG.A01;
                if (i3 + i5 < A01.length()) {
                    j |= c0vG.A00(A01.charAt(i4 + i3));
                    i4++;
                }
            }
            int i6 = c0vG.A00;
            int i7 = (i6 << 3) - (i4 * c0vG.A01);
            int i8 = (i6 - 1) << 3;
            while (i8 >= i7) {
                bArr[i2] = (byte) ((j >>> i8) & 255);
                i8 -= 8;
                i2++;
            }
        }
        return i2;
    }
}
