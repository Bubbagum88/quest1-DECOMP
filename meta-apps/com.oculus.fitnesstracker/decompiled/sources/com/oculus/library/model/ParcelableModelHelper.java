package com.oculus.library.model;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public class ParcelableModelHelper {
    public static List unmarshallParcelableList(byte[] bArr, Parcelable.Creator creator) {
        if (bArr != null) {
            Parcel obtain = Parcel.obtain();
            obtain.unmarshall(bArr, 0, bArr.length);
            obtain.setDataPosition(0);
            ArrayList createTypedArrayList = obtain.createTypedArrayList(creator);
            obtain.recycle();
            if (createTypedArrayList != null) {
                return createTypedArrayList;
            }
        }
        return null;
    }

    public static Map convertImageListToMap(List list) {
        if (list == null) {
            return null;
        }
        HashMap A0j = AnonymousClass000.A0j();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            Image image = (Image) it.next();
            A0j.put(image.name, image);
        }
        return A0j;
    }

    public static byte[] marshallParcelableList(List list) {
        if (list == null || list.isEmpty()) {
            return new byte[0];
        }
        Parcel obtain = Parcel.obtain();
        obtain.writeTypedList(list);
        byte[] marshall = obtain.marshall();
        obtain.recycle();
        return marshall;
    }
}
