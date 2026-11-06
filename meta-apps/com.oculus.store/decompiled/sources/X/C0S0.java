package X;

import android.graphics.Bitmap;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.Spanned;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.io.ByteArrayOutputStream;
import java.io.EOFException;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.0S0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S0 implements C0M7 {
    public C0SU A00;
    public boolean A01;
    public InterfaceC10020cI A04;
    public final C0M7 A07;
    public final C0S2 A08;
    public int A03 = 0;
    public int A02 = 0;
    public byte[] A05 = Util.A07;
    public final C08430Yp A06 = AnonymousClass000.A0O();

    public C0S0(C0M7 c0m7, C0S2 c0s2) {
        this.A07 = c0m7;
        this.A08 = c0s2;
    }

    private void A00(int i) {
        byte[] bArr = this.A05;
        int length = bArr.length;
        int i2 = this.A02;
        if (length - i2 < i) {
            int i3 = this.A03;
            int i4 = i2 - i3;
            int iMax = Math.max(i4 * 2, i + i4);
            byte[] bArr2 = iMax <= length ? bArr : new byte[iMax];
            System.arraycopy(bArr, i3, bArr2, 0, i4);
            this.A03 = 0;
            this.A02 = i4;
            this.A05 = bArr2;
        }
    }

    @Override // X.C0M7
    public final /* synthetic */ void A4C(long j) {
    }

    @Override // X.C0M7
    public final void A57(C0SU c0su) {
        String str = c0su.A0b;
        str.getClass();
        C0PR.A03(AnonymousClass002.A1O(C0S4.A01(str), 3));
        if (!c0su.equals(this.A00)) {
            this.A00 = c0su;
            C0S2 c0s2 = this.A08;
            this.A04 = c0s2.ANG(c0su) ? c0s2.A35(c0su) : null;
        }
        InterfaceC10020cI interfaceC10020cI = this.A04;
        C0M7 c0m7 = this.A07;
        if (interfaceC10020cI != null) {
            C06750Sa c06750Sa = new C06750Sa(c0su);
            c06750Sa.A05("application/x-media3-cues");
            c06750Sa.A0U = str;
            c06750Sa.A0P = Long.MAX_VALUE;
            c06750Sa.A06 = this.A08.A6N(c0su);
            c0su = AnonymousClass000.A0N(c06750Sa);
        }
        c0m7.A57(c0su);
    }

    @Override // X.C0M7
    public final /* synthetic */ int AKz(C0D5 c0d5, int i, boolean z) {
        return AL2(c0d5, i, 0, z);
    }

    @Override // X.C0M7
    public final /* synthetic */ void AL0(C08430Yp c08430Yp, int i) {
        AL1(c08430Yp, i, 0);
    }

    @Override // X.C0M7
    public final void AL1(C08430Yp c08430Yp, int i, int i2) {
        if (this.A04 == null) {
            this.A07.AL1(c08430Yp, i, i2);
            return;
        }
        A00(i);
        c08430Yp.A0T(this.A05, this.A02, i);
        this.A02 += i;
    }

    @Override // X.C0M7
    public final int AL2(C0D5 c0d5, int i, int i2, boolean z) throws EOFException {
        if (this.A04 == null) {
            return this.A07.AL2(c0d5, i, i2, z);
        }
        A00(i);
        int i3 = c0d5.read(this.A05, this.A02, i);
        if (i3 != -1) {
            this.A02 += i3;
            return i3;
        }
        if (z) {
            return -1;
        }
        throw new EOFException();
    }

    @Override // X.C0M7
    public final void AL3(C0QQ c0qq, final int i, int i2, int i3, final long j) {
        if (this.A04 == null) {
            this.A07.AL3(c0qq, i, i2, i3, j);
            return;
        }
        C0PR.A05(AnonymousClass002.A1U(c0qq), "DRM on subtitles is not supported");
        int i4 = (this.A02 - i3) - i2;
        try {
            this.A04.AIW(new C0KZ() { // from class: X.0dI
                @Override // X.C0KZ
                public final void accept(Object obj) {
                    C0S0 c0s0 = this.A02;
                    long j2 = j;
                    int i5 = i;
                    C09900c6 c09900c6 = (C09900c6) obj;
                    C0PR.A01(c0s0.A00);
                    ImmutableList<C10560dJ> immutableList = c09900c6.A03;
                    long j3 = c09900c6.A00;
                    ArrayList<? extends Parcelable> arrayListA0u = AnonymousClass000.A0u(immutableList.size());
                    Iterator<C10560dJ> it = immutableList.iterator();
                    while (it.hasNext()) {
                        C10560dJ next = it.next();
                        Bundle bundleA0J = AnonymousClass000.A0J();
                        CharSequence charSequence = next.A0G;
                        if (charSequence != null) {
                            bundleA0J.putCharSequence(C10560dJ.A0V, charSequence);
                            if (charSequence instanceof Spanned) {
                                Spanned spanned = (Spanned) charSequence;
                                String str = AbstractC10620dP.A00;
                                ArrayList<? extends Parcelable> arrayListA0t = AnonymousClass000.A0t();
                                for (C10910ds c10910ds : (C10910ds[]) spanned.getSpans(0, spanned.length(), C10910ds.class)) {
                                    Bundle bundleA0J2 = AnonymousClass000.A0J();
                                    bundleA0J2.putString(C10910ds.A03, c10910ds.A01);
                                    bundleA0J2.putInt(C10910ds.A02, c10910ds.A00);
                                    arrayListA0t.add(AbstractC10620dP.A00(bundleA0J2, spanned, c10910ds, 1));
                                }
                                for (C10890dq c10890dq : (C10890dq[]) spanned.getSpans(0, spanned.length(), C10890dq.class)) {
                                    Bundle bundleA0J3 = AnonymousClass000.A0J();
                                    bundleA0J3.putInt(C10890dq.A04, c10890dq.A01);
                                    bundleA0J3.putInt(C10890dq.A03, c10890dq.A00);
                                    bundleA0J3.putInt(C10890dq.A05, c10890dq.A02);
                                    arrayListA0t.add(AbstractC10620dP.A00(bundleA0J3, spanned, c10890dq, 2));
                                }
                                for (C11010e2 c11010e2 : (C11010e2[]) spanned.getSpans(0, spanned.length(), C11010e2.class)) {
                                    arrayListA0t.add(AbstractC10620dP.A00(null, spanned, c11010e2, 3));
                                }
                                for (C10970dy c10970dy : (C10970dy[]) spanned.getSpans(0, spanned.length(), C10970dy.class)) {
                                    Bundle bundleA0J4 = AnonymousClass000.A0J();
                                    bundleA0J4.putString(C10970dy.A01, c10970dy.A00);
                                    arrayListA0t.add(AbstractC10620dP.A00(bundleA0J4, spanned, c10970dy, 4));
                                }
                                if (!arrayListA0t.isEmpty()) {
                                    bundleA0J.putParcelableArrayList(C10560dJ.A0M, arrayListA0t);
                                }
                            }
                        }
                        bundleA0J.putSerializable(C10560dJ.A0W, next.A0F);
                        bundleA0J.putSerializable(C10560dJ.A0Q, next.A0E);
                        bundleA0J.putFloat(C10560dJ.A0N, next.A01);
                        bundleA0J.putInt(C10560dJ.A0P, next.A07);
                        bundleA0J.putInt(C10560dJ.A0O, next.A06);
                        bundleA0J.putFloat(C10560dJ.A0R, next.A02);
                        bundleA0J.putInt(C10560dJ.A0S, next.A08);
                        bundleA0J.putInt(C10560dJ.A0Y, next.A09);
                        bundleA0J.putFloat(C10560dJ.A0X, next.A05);
                        bundleA0J.putFloat(C10560dJ.A0U, next.A04);
                        bundleA0J.putFloat(C10560dJ.A0K, next.A00);
                        bundleA0J.putBoolean(C10560dJ.A0b, next.A0H);
                        bundleA0J.putInt(C10560dJ.A0a, next.A0B);
                        bundleA0J.putInt(C10560dJ.A0Z, next.A0A);
                        bundleA0J.putFloat(C10560dJ.A0T, next.A03);
                        bundleA0J.putInt(C10560dJ.A0c, next.A0C);
                        Bitmap bitmap = next.A0D;
                        if (bitmap != null) {
                            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                            C0PR.A04(bitmap.compress(Bitmap.CompressFormat.PNG, 0, byteArrayOutputStream));
                            bundleA0J.putByteArray(C10560dJ.A0J, byteArrayOutputStream.toByteArray());
                        }
                        arrayListA0u.add(bundleA0J);
                    }
                    Bundle bundleA0J5 = AnonymousClass000.A0J();
                    bundleA0J5.putParcelableArrayList("c", arrayListA0u);
                    bundleA0J5.putLong("d", j3);
                    Parcel parcelObtain = Parcel.obtain();
                    parcelObtain.writeBundle(bundleA0J5);
                    byte[] bArrMarshall = parcelObtain.marshall();
                    parcelObtain.recycle();
                    C08430Yp c08430Yp = c0s0.A06;
                    int length = bArrMarshall.length;
                    c08430Yp.A0S(bArrMarshall, length);
                    C0M7 c0m7 = c0s0.A07;
                    c0m7.AL0(c08430Yp, length);
                    long j4 = c09900c6.A02;
                    C0SU c0su = c0s0.A00;
                    if (j4 == -9223372036854775807L) {
                        C0PR.A04(AnonymousClass000.A1U((c0su.A0R > Long.MAX_VALUE ? 1 : (c0su.A0R == Long.MAX_VALUE ? 0 : -1))));
                    } else {
                        long j5 = c0su.A0R;
                        j2 = j5 == Long.MAX_VALUE ? j4 + j2 : j4 + j5;
                    }
                    C0M7.A01(c0m7, i5 | 1, length, j2);
                }
            }, this.A05, i4, i2);
        } catch (RuntimeException e) {
            if (!this.A01) {
                throw e;
            }
            AbstractC06100Pi.A06("SubtitleTranscodingTO", "Parsing subtitles failed, ignoring sample.", e);
        }
        int i5 = i4 + i2;
        this.A03 = i5;
        if (i5 == this.A02) {
            this.A03 = 0;
            this.A02 = 0;
        }
    }
}
