package X;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.1PB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PB implements Parcelable.Creator<GenericDocumentParcel> {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ GenericDocumentParcel createFromParcel(Parcel parcel) {
        Bundle bundle = parcel.readBundle(getClass().getClassLoader());
        String string = bundle.getString("namespace");
        String string2 = bundle.getString("id");
        String string3 = bundle.getString("schemaType");
        if (string == null || string2 == null || string3 == null) {
            throw AnonymousClass000.A0V("GenericDocumentParcel bundle doesn't have namespace, id, or schemaType.");
        }
        C1P5 c1p5 = new C1P5(0);
        ArrayList<String> stringArrayList = bundle.getStringArrayList("parentTypes");
        ArrayList arrayListA0v = stringArrayList != null ? AnonymousClass000.A0v(stringArrayList) : null;
        int i = bundle.getInt("score");
        long jCurrentTimeMillis = bundle.getLong("creationTimestampMillis");
        long j = bundle.getLong("ttlMillis");
        if (j < 0) {
            throw AnonymousClass000.A0V("Document ttlMillis cannot be negative.");
        }
        Bundle bundle2 = bundle.getBundle("properties");
        if (bundle2 != null) {
            Iterator<String> it = bundle2.keySet().iterator();
            while (it.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it);
                Parcelable parcelable = bundle2.getParcelable(strA0k);
                parcelable.getClass();
                c1p5.put(strA0k, parcelable);
            }
        }
        if (jCurrentTimeMillis == -1) {
            jCurrentTimeMillis = System.currentTimeMillis();
        }
        return new GenericDocumentParcel(string, string2, string3, AnonymousClass000.A0v(c1p5.values()), arrayListA0v, i, jCurrentTimeMillis, j);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ GenericDocumentParcel[] newArray(int i) {
        return new GenericDocumentParcel[i];
    }
}
