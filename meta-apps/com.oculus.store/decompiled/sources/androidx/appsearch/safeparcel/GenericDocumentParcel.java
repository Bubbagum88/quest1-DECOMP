package androidx.appsearch.safeparcel;

import X.AbstractC006402v;
import X.AbstractC16250oL;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C1P5;
import X.C1PB;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class GenericDocumentParcel extends AbstractC16250oL implements Parcelable {
    public static final Parcelable.Creator<GenericDocumentParcel> CREATOR = new C1PB();
    public Integer A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final List<String> A07;
    public final List<PropertyParcel> A08;
    public final Map<String, PropertyParcel> A09;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;JJILjava/util/List<Landroidx/appsearch/safeparcel/PropertyParcel;>;Ljava/util/List<Ljava/lang/String;>;)V */
    public GenericDocumentParcel(String str, String str2, String str3, List list, List list2, int i, long j, long j2) {
        C1P5 c1p5 = new C1P5(list.size());
        for (int i2 = 0; i2 < list.size(); i2++) {
            PropertyParcel propertyParcel = (PropertyParcel) list.get(i2);
            c1p5.put(propertyParcel.A01, propertyParcel);
        }
        str.getClass();
        this.A05 = str;
        str2.getClass();
        this.A04 = str2;
        str3.getClass();
        this.A06 = str3;
        this.A02 = j;
        this.A03 = j2;
        this.A01 = i;
        this.A08 = list;
        this.A09 = c1p5;
        this.A07 = list2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof GenericDocumentParcel) {
                GenericDocumentParcel genericDocumentParcel = (GenericDocumentParcel) obj;
                if (!this.A05.equals(genericDocumentParcel.A05) || !this.A04.equals(genericDocumentParcel.A04) || !this.A06.equals(genericDocumentParcel.A06) || this.A03 != genericDocumentParcel.A03 || this.A02 != genericDocumentParcel.A02 || this.A01 != genericDocumentParcel.A01 || !AbstractC006402v.A00(this.A08, genericDocumentParcel.A08) || !AbstractC006402v.A00(this.A09, genericDocumentParcel.A09) || !AbstractC006402v.A00(this.A07, genericDocumentParcel.A07)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        Integer numValueOf = this.A00;
        if (numValueOf == null) {
            numValueOf = Integer.valueOf(Arrays.hashCode(new Object[]{this.A05, this.A04, this.A06, Long.valueOf(this.A03), Integer.valueOf(this.A01), Long.valueOf(this.A02), Integer.valueOf(AnonymousClass002.A0A(this.A08)), Integer.valueOf(AnonymousClass002.A0A(this.A09)), Integer.valueOf(AnonymousClass002.A0A(this.A07))}));
            this.A00 = numValueOf;
        }
        return numValueOf.intValue();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        Bundle bundleA0J = AnonymousClass000.A0J();
        bundleA0J.putString("namespace", this.A05);
        bundleA0J.putString("id", this.A04);
        bundleA0J.putString("schemaType", this.A06);
        bundleA0J.putStringArrayList("parentTypes", (ArrayList) this.A07);
        bundleA0J.putInt("score", this.A01);
        bundleA0J.putLong("creationTimestampMillis", this.A02);
        bundleA0J.putLong("ttlMillis", this.A03);
        Bundle bundleA0J2 = AnonymousClass000.A0J();
        List<PropertyParcel> list = this.A08;
        for (int i2 = 0; i2 < list.size(); i2++) {
            PropertyParcel propertyParcel = list.get(i2);
            bundleA0J2.putParcelable(propertyParcel.A01, propertyParcel);
        }
        bundleA0J.putBundle("properties", bundleA0J2);
        parcel.writeBundle(bundleA0J);
    }
}
