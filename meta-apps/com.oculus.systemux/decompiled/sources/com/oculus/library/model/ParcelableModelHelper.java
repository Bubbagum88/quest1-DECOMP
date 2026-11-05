package com.oculus.library.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.library.model.Image;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class ParcelableModelHelper {
    public static Map<Image.ImageName, Image> convertImageListToMap(List<Image> list) {
        if (list == null) {
            return null;
        }
        HashMap map = new HashMap();
        for (Image image : list) {
            map.put(image.name, image);
        }
        return map;
    }

    public static byte[] marshallParcelableList(List<? extends Parcelable> list) {
        if (list == null || list.isEmpty()) {
            return new byte[0];
        }
        Parcel parcelObtain = Parcel.obtain();
        parcelObtain.writeTypedList(list);
        byte[] bArrMarshall = parcelObtain.marshall();
        parcelObtain.recycle();
        return bArrMarshall;
    }

    public static <T> List<T> unmarshallParcelableList(byte[] bArr, Parcelable.Creator<T> creator) {
        if (bArr == null) {
            return null;
        }
        Parcel parcelObtain = Parcel.obtain();
        parcelObtain.unmarshall(bArr, 0, bArr.length);
        parcelObtain.setDataPosition(0);
        ArrayList<T> arrayListCreateTypedArrayList = parcelObtain.createTypedArrayList(creator);
        parcelObtain.recycle();
        if (arrayListCreateTypedArrayList == null) {
            return null;
        }
        return arrayListCreateTypedArrayList;
    }
}
