package androidx.core.provider;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.ContentUris;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.ProviderInfo;
import android.content.pm.Signature;
import android.content.res.Resources;
import android.database.Cursor;
import android.net.Uri;
import android.os.CancellationSignal;
import androidx.core.content.res.FontResourcesParserCompat;
import androidx.core.provider.FontsContractCompat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

/* loaded from: classes.dex */
public class FontProvider {
    public static final Comparator sByteArrayComparator = new Comparator() { // from class: androidx.core.provider.FontProvider.1
        @Override // java.util.Comparator
        public int compare(byte[] bArr, byte[] bArr2) {
            int length = bArr.length;
            int length2 = bArr2.length;
            if (length == length2) {
                for (int i = 0; i < length; i++) {
                    byte b = bArr[i];
                    length2 = bArr2[i];
                    if (b != length2) {
                        length = b;
                    }
                }
                return 0;
            }
            return length - length2;
        }
    };

    public static List getCertificates(FontRequest fontRequest, Resources resources) {
        List list = fontRequest.mCertificates;
        return list == null ? FontResourcesParserCompat.readCerts(resources, fontRequest.mCertificatesArray) : list;
    }

    public static ProviderInfo getProvider(PackageManager packageManager, FontRequest fontRequest, Resources resources) {
        String str = fontRequest.mProviderAuthority;
        ProviderInfo resolveContentProvider = packageManager.resolveContentProvider(str, 0);
        if (resolveContentProvider == null) {
            throw new PackageManager.NameNotFoundException(AnonymousClass000.A0k(str, AnonymousClass000.A0n("No package found for authority: ")));
        }
        String str2 = resolveContentProvider.packageName;
        String str3 = fontRequest.mProviderPackage;
        if (!str2.equals(str3)) {
            throw new PackageManager.NameNotFoundException(C00170Hu.A0D("Found content provider ", str, ", but package was not ", str3));
        }
        List convertToByteArrayList = convertToByteArrayList(packageManager.getPackageInfo(str2, 64).signatures);
        Comparator comparator = sByteArrayComparator;
        Collections.sort(convertToByteArrayList, comparator);
        List certificates = getCertificates(fontRequest, resources);
        for (int i = 0; i < certificates.size(); i++) {
            ArrayList A0X = AnonymousClass003.A0X((Collection) certificates.get(i));
            Collections.sort(A0X, comparator);
            if (equalsByteArrayList(convertToByteArrayList, A0X)) {
                return resolveContentProvider;
            }
        }
        return null;
    }

    public static FontsContractCompat.FontInfo[] query(Context context, FontRequest fontRequest, String str, CancellationSignal cancellationSignal) {
        boolean z;
        ArrayList A0v = AnonymousClass000.A0v();
        Uri build = new Uri.Builder().scheme("content").authority(str).build();
        Uri build2 = new Uri.Builder().scheme("content").authority(str).appendPath("file").build();
        Cursor query = context.getContentResolver().query(build, new String[]{"_id", FontsContractCompat.Columns.FILE_ID, FontsContractCompat.Columns.TTC_INDEX, FontsContractCompat.Columns.VARIATION_SETTINGS, FontsContractCompat.Columns.WEIGHT, FontsContractCompat.Columns.ITALIC, FontsContractCompat.Columns.RESULT_CODE}, "query = ?", new String[]{fontRequest.mQuery}, null, cancellationSignal);
        if (query != null) {
            try {
                if (query.getCount() > 0) {
                    int columnIndex = query.getColumnIndex(FontsContractCompat.Columns.RESULT_CODE);
                    A0v = AnonymousClass000.A0v();
                    int columnIndex2 = query.getColumnIndex("_id");
                    int columnIndex3 = query.getColumnIndex(FontsContractCompat.Columns.FILE_ID);
                    int columnIndex4 = query.getColumnIndex(FontsContractCompat.Columns.TTC_INDEX);
                    int columnIndex5 = query.getColumnIndex(FontsContractCompat.Columns.WEIGHT);
                    int columnIndex6 = query.getColumnIndex(FontsContractCompat.Columns.ITALIC);
                    while (query.moveToNext()) {
                        int i = columnIndex != -1 ? query.getInt(columnIndex) : 0;
                        int i2 = columnIndex4 != -1 ? query.getInt(columnIndex4) : 0;
                        Uri withAppendedId = columnIndex3 == -1 ? ContentUris.withAppendedId(build, query.getLong(columnIndex2)) : ContentUris.withAppendedId(build2, query.getLong(columnIndex3));
                        int i3 = columnIndex5 != -1 ? query.getInt(columnIndex5) : 400;
                        if (columnIndex6 != -1) {
                            z = true;
                            if (query.getInt(columnIndex6) == 1) {
                                A0v.add(FontsContractCompat.FontInfo.create(withAppendedId, i2, i3, z, i));
                            }
                        }
                        z = false;
                        A0v.add(FontsContractCompat.FontInfo.create(withAppendedId, i2, i3, z, i));
                    }
                }
            } finally {
                query.close();
            }
        }
        return (FontsContractCompat.FontInfo[]) A0v.toArray(new FontsContractCompat.FontInfo[0]);
    }

    public static List convertToByteArrayList(Signature[] signatureArr) {
        ArrayList A0v = AnonymousClass000.A0v();
        for (Signature signature : signatureArr) {
            A0v.add(signature.toByteArray());
        }
        return A0v;
    }

    public static boolean equalsByteArrayList(List list, List list2) {
        if (list.size() != list2.size()) {
            return false;
        }
        for (int i = 0; i < list.size(); i++) {
            if (!Arrays.equals((byte[]) list.get(i), (byte[]) list2.get(i))) {
                return false;
            }
        }
        return true;
    }

    public static FontsContractCompat.FontFamilyResult getFontFamilyResult(Context context, FontRequest fontRequest, CancellationSignal cancellationSignal) {
        ProviderInfo provider = getProvider(context.getPackageManager(), fontRequest, context.getResources());
        return provider == null ? new FontsContractCompat.FontFamilyResult(1, null) : new FontsContractCompat.FontFamilyResult(0, query(context, fontRequest, provider.authority, cancellationSignal));
    }
}
