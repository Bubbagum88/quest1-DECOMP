package com.facebook.mobileconfigservice.contentprovider;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentValues;
import android.content.Context;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Process;
import android.text.TextUtils;
import com.facebook.mobileconfig.interfaces.MobileConfigServiceHelperInterface;
import com.facebook.secure.content.PublicContentProvider;
import com.squareup.okhttp.internal.DiskLruCache;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AbstractC08931iL;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass004;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tn;
import kotlin.C0Tp;
import kotlin.C1f4;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MobileConfigContentProvider extends PublicContentProvider implements C0Tn {
    public static final String TAG = "MobileConfigContentProvider";
    public static final int sRequestValueSourceIndex = 0;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AbstractC08931iL> mAccessorDecorator = new AnonymousClass062(this, AnonymousClass123.A5c);
    public final InterfaceC04230eN<MobileConfigServiceHelperInterface> mServiceHelper = new AnonymousClass062(this, AnonymousClass123.A3a);
    public static final int sClientVersionIndex = 2;
    public static final int sDecoratorClientVersionIndex = 3;
    public static final int sCallingProcessNameIndex = 4;
    public static final int sSessionIdIndex = 1;
    public static final int sMobileConfigContentProviderQueryArgSize = AnonymousClass004.A00(5).length;

    @Override // kotlin.AbstractC06760md
    public int doBulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        return 0;
    }

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC06760md
    public String doGetType(Uri uri) {
        return C1f4.MIME_PLAINTEXT;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    private MatrixCursor buildCursor(List<String[]> list, String[] strArr) {
        MatrixCursor matrixCursor = new MatrixCursor(strArr);
        for (String[] strArr2 : list) {
            if (strArr2 == null || strArr2.length != strArr.length) {
                String str = TAG;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = TextUtils.join(", ", strArr2);
                C0Qr.A0Q(str, "Incorrect row from buildCursor: %s", objArrA08);
            } else {
                matrixCursor.addRow(strArr2);
            }
        }
        return matrixCursor;
    }

    public static <T> T checkNotNull(@Nullable T t) {
        if (t != null) {
            return t;
        }
        throw null;
    }

    private boolean convertToBoolean(String str) {
        return DiskLruCache.VERSION_1.equalsIgnoreCase(str) || "yes".equalsIgnoreCase(str) || "true".equalsIgnoreCase(str) || "on".equalsIgnoreCase(str);
    }

    private MatrixCursor createEmptyCursor() {
        String[] strArrA1b = C08540qd.A1b();
        strArrA1b[0] = "val";
        strArrA1b[1] = "value_source";
        return new MatrixCursor(strArrA1b, 1);
    }

    @SuppressLint({"CatchGeneralException"})
    @TargetApi(19)
    private String getCallingPackageOrFallback() {
        try {
            String callingPackage = getCallingPackage();
            checkNotNull(callingPackage);
            return callingPackage;
        } catch (Exception unused) {
            Context context = getContext();
            checkNotNull(context);
            return context.getPackageName();
        }
    }

    public static <E extends Enum<E>> String[] schemaToStringArray(Class<E> cls) {
        E[] enumConstants = cls.getEnumConstants();
        if (enumConstants == null) {
            return new String[0];
        }
        int length = enumConstants.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = enumConstants[i].toString();
        }
        return strArr;
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC06760md
    public boolean onCheckPermissions() {
        if (Binder.getCallingUid() == Process.myUid() || Binder.getCallingUid() == 0) {
            return true;
        }
        this.mServiceHelper.get().A04(getContext());
        return true;
    }

    @Override // kotlin.AbstractC06760md
    public void onInitialize() {
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01dd  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x01f0  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x02f8  */
    /* JADX WARN: Removed duplicated region for block: B:234:0x04c4  */
    @Override // kotlin.AbstractC06760md
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.database.Cursor doQuery(android.net.Uri r30, java.lang.String[] r31, java.lang.String r32, java.lang.String[] r33, java.lang.String r34) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 1986
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.contentprovider.MobileConfigContentProvider.doQuery(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor");
    }
}
