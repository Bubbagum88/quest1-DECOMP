package androidx.core.provider;

import android.content.ContentUris;
import android.content.Context;
import android.content.pm.Signature;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.CancellationSignal;
import androidx.core.provider.FontsContractCompat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.List;

/* loaded from: classes.dex */
final class FontProvider {
    static final Comparator<byte[]> sByteArrayComparator = new Comparator<byte[]>() { // from class: androidx.core.provider.FontProvider.1
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(byte[] bArr, byte[] bArr2) {
            int length;
            int length2;
            byte[] bArr3 = bArr;
            byte[] bArr4 = bArr2;
            if (bArr3.length != bArr4.length) {
                length = bArr3.length;
                length2 = bArr4.length;
            } else {
                for (int i = 0; i < bArr3.length; i++) {
                    if (bArr3[i] != bArr4[i]) {
                        length = bArr3[i];
                        length2 = bArr4[i];
                    }
                }
                return 0;
            }
            return length - length2;
        }
    };

    static FontsContractCompat.FontInfo[] query(Context context, FontRequest fontRequest, String str, CancellationSignal cancellationSignal) throws Throwable {
        int i;
        Cursor cursorQuery;
        Uri uriWithAppendedId;
        ArrayList arrayList = new ArrayList();
        Uri uriBuild = new Uri.Builder().scheme("content").authority(str).build();
        Uri uriBuild2 = new Uri.Builder().scheme("content").authority(str).appendPath("file").build();
        Cursor cursor = null;
        try {
            String[] strArr = {"_id", "file_id", "font_ttc_index", "font_variation_settings", "font_weight", "font_italic", "result_code"};
            if (Build.VERSION.SDK_INT > 16) {
                i = 1;
                cursorQuery = context.getContentResolver().query(uriBuild, strArr, "query = ?", new String[]{fontRequest.mQuery}, null, cancellationSignal);
            } else {
                i = 1;
                cursorQuery = context.getContentResolver().query(uriBuild, strArr, "query = ?", new String[]{fontRequest.mQuery}, null);
            }
            Cursor cursor2 = cursorQuery;
            if (cursor2 != null) {
                try {
                    if (cursor2.getCount() > 0) {
                        int columnIndex = cursor2.getColumnIndex("result_code");
                        arrayList = new ArrayList();
                        int columnIndex2 = cursor2.getColumnIndex("_id");
                        int columnIndex3 = cursor2.getColumnIndex("file_id");
                        int columnIndex4 = cursor2.getColumnIndex("font_ttc_index");
                        int columnIndex5 = cursor2.getColumnIndex("font_weight");
                        int columnIndex6 = cursor2.getColumnIndex("font_italic");
                        while (cursor2.moveToNext()) {
                            int i2 = columnIndex != -1 ? cursor2.getInt(columnIndex) : 0;
                            int i3 = columnIndex4 != -1 ? cursor2.getInt(columnIndex4) : 0;
                            if (columnIndex3 == -1) {
                                uriWithAppendedId = ContentUris.withAppendedId(uriBuild, cursor2.getLong(columnIndex2));
                            } else {
                                uriWithAppendedId = ContentUris.withAppendedId(uriBuild2, cursor2.getLong(columnIndex3));
                            }
                            arrayList.add(new FontsContractCompat.FontInfo(uriWithAppendedId, i3, columnIndex5 != -1 ? cursor2.getInt(columnIndex5) : 400, columnIndex6 != -1 && cursor2.getInt(columnIndex6) == i, i2));
                        }
                    }
                } catch (Throwable th) {
                    th = th;
                    cursor = cursor2;
                    if (cursor != null) {
                        cursor.close();
                    }
                    throw th;
                }
            }
            if (cursor2 != null) {
                cursor2.close();
            }
            return (FontsContractCompat.FontInfo[]) arrayList.toArray(new FontsContractCompat.FontInfo[0]);
        } catch (Throwable th2) {
            th = th2;
        }
    }

    static boolean equalsByteArrayList(List<byte[]> list, List<byte[]> list2) {
        if (list.size() != list2.size()) {
            return false;
        }
        for (int i = 0; i < list.size(); i++) {
            if (!Arrays.equals(list.get(i), list2.get(i))) {
                return false;
            }
        }
        return true;
    }

    static List<byte[]> convertToByteArrayList(Signature[] signatureArr) {
        ArrayList arrayList = new ArrayList();
        for (Signature signature : signatureArr) {
            arrayList.add(signature.toByteArray());
        }
        return arrayList;
    }
}
