package kotlin;

import android.annotation.SuppressLint;
import android.content.ContentProviderOperation;
import android.content.ContentProviderResult;
import android.content.ContentValues;
import android.content.Context;
import android.content.OperationApplicationException;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* renamed from: X.1Ti, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Ti {
    public final DeferredInitContentProvider A00;

    public int A09(Uri uri, ContentValues[] contentValuesArr) {
        return this.A00.originalBulkInsert(uri, contentValuesArr);
    }

    @Nullable
    public AssetFileDescriptor A0A(Uri uri, String str) throws FileNotFoundException {
        return this.A00.originalOpenAssetFile(uri, str);
    }

    @Nullable
    public ParcelFileDescriptor A0B(Uri uri, String str) throws FileNotFoundException {
        return this.A00.originalOpenFile(uri, str);
    }

    public void A0C() {
        this.A00.originalOnLowMemory();
    }

    public void A0D(int i) {
        this.A00.originalOnTrimMemory(i);
    }

    public void A0E(Configuration configuration) {
        this.A00.originalOnConfigurationChanged(configuration);
    }

    public boolean A0F() {
        return this.A00.originalIsTemporary();
    }

    public ContentProviderResult[] A0G(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        return this.A00.originalApplyBatch(arrayList);
    }

    @SuppressLint({"Return Not Nullable"})
    public final Context getContext() {
        return this.A00.getContext();
    }

    public C1Ti(DeferredInitContentProvider deferredInitContentProvider) {
        this.A00 = deferredInitContentProvider;
    }
}
