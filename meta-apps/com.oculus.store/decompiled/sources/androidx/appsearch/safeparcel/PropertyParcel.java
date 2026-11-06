package androidx.appsearch.safeparcel;

import X.AbstractC16250oL;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C16230oJ;
import X.C16240oK;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class PropertyParcel extends AbstractC16250oL implements Parcelable {
    public static final Parcelable.Creator<PropertyParcel> CREATOR = new C16230oJ();
    public Integer A00;
    public final String A01;
    public final double[] A02;
    public final long[] A03;
    public final C16240oK[] A04;
    public final GenericDocumentParcel[] A05;
    public final String[] A06;
    public final boolean[] A07;
    public final byte[][] A08;

    /* JADX WARN: Type inference failed for: r0v0, types: [boolean, int] */
    public PropertyParcel(String str, double[] dArr, long[] jArr, C16240oK[] c16240oKArr, GenericDocumentParcel[] genericDocumentParcelArr, String[] strArr, boolean[] zArr, byte[][] bArr) {
        this.A01 = str;
        this.A06 = strArr;
        this.A03 = jArr;
        this.A02 = dArr;
        this.A07 = zArr;
        this.A08 = bArr;
        this.A05 = genericDocumentParcelArr;
        this.A04 = c16240oKArr;
        int iA1V = AnonymousClass000.A1V(strArr);
        int i = jArr != null ? iA1V + 1 : iA1V;
        i = dArr != null ? i + 1 : i;
        i = zArr != null ? i + 1 : i;
        i = bArr != null ? i + 1 : i;
        i = genericDocumentParcelArr != null ? i + 1 : i;
        i = c16240oKArr != null ? i + 1 : i;
        if (i == 0 || i > 1) {
            throw AnonymousClass000.A0V("One and only one type array can be set in PropertyParcel");
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof PropertyParcel) {
                PropertyParcel propertyParcel = (PropertyParcel) obj;
                if (!this.A01.equals(propertyParcel.A01) || !Arrays.equals(this.A06, propertyParcel.A06) || !Arrays.equals(this.A03, propertyParcel.A03) || !Arrays.equals(this.A02, propertyParcel.A02) || !Arrays.equals(this.A07, propertyParcel.A07) || !Arrays.deepEquals(this.A08, propertyParcel.A08) || !Arrays.equals(this.A05, propertyParcel.A05) || !Arrays.deepEquals(this.A04, propertyParcel.A04) || !Arrays.deepEquals(null, null)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iDeepHashCode;
        Integer numValueOf = this.A00;
        if (numValueOf == null) {
            String[] strArr = this.A06;
            if (strArr != null) {
                iDeepHashCode = Arrays.hashCode(strArr);
            } else {
                long[] jArr = this.A03;
                if (jArr != null) {
                    iDeepHashCode = Arrays.hashCode(jArr);
                } else {
                    double[] dArr = this.A02;
                    if (dArr != null) {
                        iDeepHashCode = Arrays.hashCode(dArr);
                    } else {
                        boolean[] zArr = this.A07;
                        if (zArr != null) {
                            iDeepHashCode = Arrays.hashCode(zArr);
                        } else {
                            byte[][] bArr = this.A08;
                            if (bArr != null) {
                                iDeepHashCode = Arrays.deepHashCode(bArr);
                            } else {
                                GenericDocumentParcel[] genericDocumentParcelArr = this.A05;
                                if (genericDocumentParcelArr != null) {
                                    iDeepHashCode = Arrays.hashCode(genericDocumentParcelArr);
                                } else {
                                    C16240oK[] c16240oKArr = this.A04;
                                    iDeepHashCode = c16240oKArr != null ? Arrays.deepHashCode(c16240oKArr) : 0;
                                }
                            }
                        }
                    }
                }
            }
            numValueOf = Integer.valueOf(AnonymousClass001.A0D(this.A01, Integer.valueOf(iDeepHashCode)));
            this.A00 = numValueOf;
        }
        return numValueOf.intValue();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        ArrayList<? extends Parcelable> arrayListA0u;
        String str;
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putString("propertyName", this.A01);
        String[] strArr = this.A06;
        long[] jArr = this.A03;
        double[] dArr = this.A02;
        boolean[] zArr = this.A07;
        byte[][] bArr = this.A08;
        GenericDocumentParcel[] genericDocumentParcelArr = this.A05;
        C16240oK[] c16240oKArr = this.A04;
        if (strArr != null) {
            bundleA0J.putStringArray("stringArray", strArr);
        } else if (jArr != null) {
            bundleA0J.putLongArray("longArray", jArr);
        } else if (dArr != null) {
            bundleA0J.putDoubleArray("doubleArray", dArr);
        } else if (zArr != null) {
            bundleA0J.putBooleanArray("booleanArray", zArr);
        } else {
            int i2 = 0;
            if (bArr != null) {
                int length = bArr.length;
                arrayListA0u = AnonymousClass000.A0u(length);
                while (i2 < length) {
                    Bundle bundleA0J2 = AnonymousClass000.A0J();
                    bundleA0J2.putByteArray("byteArray", bArr[i2]);
                    arrayListA0u.add(bundleA0J2);
                    i2++;
                }
                str = "bytesArray";
            } else if (genericDocumentParcelArr != null) {
                bundleA0J.putParcelableArray("docArray", genericDocumentParcelArr);
            } else if (c16240oKArr != null) {
                int length2 = c16240oKArr.length;
                arrayListA0u = AnonymousClass000.A0u(length2);
                while (i2 < length2) {
                    Bundle bundleA0J3 = AnonymousClass000.A0J();
                    bundleA0J3.putFloatArray("embeddingValue", c16240oKArr[i2].A02);
                    bundleA0J3.putString("embeddingModelSignature", c16240oKArr[i2].A01);
                    arrayListA0u.add(bundleA0J3);
                    i2++;
                }
                str = "embeddingArray";
            }
            bundleA0J.putParcelableArrayList(str, arrayListA0u);
        }
        parcel.writeBundle(bundleA0J);
    }
}
