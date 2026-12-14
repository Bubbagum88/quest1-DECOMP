package kotlin;

import android.annotation.SuppressLint;
import android.content.ContentProviderOperation;
import android.content.ContentProviderResult;
import android.content.ContentValues;
import android.content.Context;
import android.content.OperationApplicationException;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* renamed from: X.3T, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C3T {
    public final DeferredInitContentProvider A00;

    public abstract int A04(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr);

    public abstract int A05(Uri uri, @Nullable String str, @Nullable String[] strArr);

    @Nullable
    public abstract AssetFileDescriptor A08(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException;

    @Nullable
    public abstract Cursor A09(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2);

    @Nullable
    public abstract Cursor A0A(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal);

    @Nullable
    public abstract Uri A0B(Uri uri, @Nullable ContentValues contentValues);

    public abstract Bundle A0C(String str, @Nullable String str2, @Nullable Bundle bundle);

    @Nullable
    public abstract String A0E(Uri uri);

    public abstract void A0G();

    @Nullable
    public abstract String[] A0L(Uri uri, String str);

    public int A06(Uri uri, ContentValues[] contentValuesArr) {
        return this.A00.originalBulkInsert(uri, contentValuesArr);
    }

    @Nullable
    public AssetFileDescriptor A07(Uri uri, String str) throws FileNotFoundException {
        return this.A00.originalOpenAssetFile(uri, str);
    }

    @Nullable
    public ParcelFileDescriptor A0D(Uri uri, String str) throws FileNotFoundException {
        return this.A00.originalOpenFile(uri, str);
    }

    public void A0F() {
        this.A00.originalOnLowMemory();
    }

    public void A0H(int i) {
        this.A00.originalOnTrimMemory(i);
    }

    public void A0I(Configuration configuration) {
        this.A00.originalOnConfigurationChanged(configuration);
    }

    public boolean A0J() {
        return this.A00.originalIsTemporary();
    }

    public ContentProviderResult[] A0K(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        return this.A00.originalApplyBatch(arrayList);
    }

    @SuppressLint({"Return Not Nullable"})
    public final Context getContext() {
        return this.A00.getContext();
    }

    public C3T(DeferredInitContentProvider deferredInitContentProvider) {
        this.A00 = deferredInitContentProvider;
    }
}
