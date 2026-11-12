package X;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import androidx.appsearch.safeparcel.PropertyParcel;
import java.util.ArrayList;

/* renamed from: X.0oJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16230oJ implements Parcelable.Creator<PropertyParcel> {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ PropertyParcel createFromParcel(Parcel parcel) {
        byte[] byteArray;
        Bundle bundle = parcel.readBundle(getClass().getClassLoader());
        bundle.getClass();
        String string = bundle.getString("propertyName");
        string.getClass();
        boolean[] zArr = null;
        byte[][] bArr = null;
        GenericDocumentParcel[] genericDocumentParcelArr = null;
        double[] dArr = null;
        C16240oK[] c16240oKArr = null;
        long[] jArr = null;
        String[] strArr = null;
        String[] stringArray = bundle.getStringArray("stringArray");
        long[] longArray = bundle.getLongArray("longArray");
        double[] doubleArray = bundle.getDoubleArray("doubleArray");
        boolean[] booleanArray = bundle.getBooleanArray("booleanArray");
        ArrayList parcelableArrayList = bundle.getParcelableArrayList("bytesArray");
        Parcelable[] parcelableArray = bundle.getParcelableArray("docArray");
        ArrayList parcelableArrayList2 = bundle.getParcelableArrayList("embeddingArray");
        if (stringArray != null) {
            strArr = stringArray;
        } else if (longArray != null) {
            jArr = longArray;
        } else if (doubleArray != null) {
            dArr = doubleArray;
        } else if (booleanArray != null) {
            zArr = booleanArray;
        } else {
            int i = 0;
            if (parcelableArrayList != null) {
                bArr = new byte[parcelableArrayList.size()][];
                while (i < parcelableArrayList.size()) {
                    Bundle bundle2 = (Bundle) parcelableArrayList.get(i);
                    if (bundle2 != null && (byteArray = bundle2.getByteArray("byteArray")) != null) {
                        bArr[i] = byteArray;
                    }
                    i++;
                }
            } else if (parcelableArray != null) {
                int length = parcelableArray.length;
                genericDocumentParcelArr = new GenericDocumentParcel[length];
                System.arraycopy(parcelableArray, 0, genericDocumentParcelArr, 0, length);
            } else {
                if (parcelableArrayList2 == null) {
                    throw AnonymousClass000.A0V("property bundle passed in doesn't have any value set.");
                }
                c16240oKArr = new C16240oK[parcelableArrayList2.size()];
                while (i < parcelableArrayList2.size()) {
                    Bundle bundle3 = (Bundle) parcelableArrayList2.get(i);
                    if (bundle3 != null) {
                        float[] floatArray = bundle3.getFloatArray("embeddingValue");
                        String string2 = bundle3.getString("embeddingModelSignature");
                        if (floatArray != null && string2 != null) {
                            c16240oKArr[i] = new C16240oK(floatArray, string2);
                        }
                    }
                    i++;
                }
            }
        }
        return new PropertyParcel(string, dArr, jArr, c16240oKArr, genericDocumentParcelArr, strArr, zArr, bArr);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ PropertyParcel[] newArray(int i) {
        return new PropertyParcel[i];
    }
}
