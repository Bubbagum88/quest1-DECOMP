package com.facebook.secure.content;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentProviderOperation;
import android.content.ContentProviderResult;
import android.content.ContentValues;
import android.content.Context;
import android.content.OperationApplicationException;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import com.facebook.systrace.Systrace;
import com.oculus.content.PermissionChecks;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0Z;
import kotlin.C1X;
import kotlin.C3T;
import kotlin.C5C;
import kotlin.C8N;
import kotlin.Fs;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes2.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends C3T {
    public final AtomicBoolean A00;

    public boolean A0M() {
        return false;
    }

    private final void A00() {
        AtomicBoolean atomicBoolean = this.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!A0M()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    private final void A01() {
        AtomicBoolean atomicBoolean = this.A00;
        synchronized (atomicBoolean) {
            if (!atomicBoolean.get()) {
                atomicBoolean.set(true);
            }
        }
        if (!A0M()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    private void A02(String str) {
        if (Systrace.A04(512L)) {
            Systrace.A01(512L, C0Z.A04(AnonymousClass00.A0D(this), ".", str));
        }
    }

    private void A03(String str) {
        Fs fs = C1X.A00;
        if (fs.A00.isEmpty()) {
            return;
        }
        Context context = getContext();
        String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass00.A0E(this));
        try {
            C5C A01 = C8N.A01(context, Binder.getCallingUid());
            fs.A1i(context, formatStrLocaleSafe, str, A01.toString(), A01.A00() == null ? "null" : A01.A00());
        } catch (SecurityException unused) {
            fs.A1h(context, formatStrLocaleSafe, str);
        }
    }

    @Override // kotlin.C3T
    public final int A04(Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        A02("update");
        A03("update");
        try {
            A00();
            throw AnonymousClass00.A0B("doUpdate");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    public final int A05(Uri uri, @Nullable String str, String[] strArr) {
        A02("delete");
        A03("delete");
        try {
            A00();
            throw AnonymousClass00.A0B("doDelete");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    public final int A06(Uri uri, ContentValues[] contentValuesArr) {
        A02("bulkInsert");
        A03("bulkInsert");
        try {
            A00();
            return super.A06(uri, contentValuesArr);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final AssetFileDescriptor A07(Uri uri, String str) throws FileNotFoundException {
        A02("openAssetFile");
        A03("openAssetFile");
        try {
            if (str.contains("w")) {
                A00();
            } else {
                A01();
            }
            return super.A07(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final AssetFileDescriptor A08(Uri uri, String str, Bundle bundle) throws FileNotFoundException {
        A02("openTypedAssetFile");
        A03("openTypedAssetFile");
        try {
            A01();
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final Cursor A09(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        A02("query");
        A03("query");
        try {
            A01();
            throw AnonymousClass00.A0B("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    @TargetApi(16)
    public final Cursor A0A(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        A02("query");
        A03("query");
        try {
            A01();
            throw AnonymousClass00.A0B("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    public final Uri A0B(Uri uri, ContentValues contentValues) {
        A02("insert");
        A03("insert");
        try {
            A00();
            throw AnonymousClass00.A0B("doInsert");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    public final Bundle A0C(String str, String str2, Bundle bundle) {
        A02("call");
        A03("call");
        try {
            A00();
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final ParcelFileDescriptor A0D(Uri uri, String str) throws FileNotFoundException {
        A02("openFile");
        A03("openFile");
        try {
            if (str.contains("w")) {
                A00();
            } else {
                A01();
            }
            return super.A0D(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final String A0E(Uri uri) {
        A02("getType");
        A03("getType");
        try {
            A01();
            throw AnonymousClass00.A0B("doGetType");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // kotlin.C3T
    public final void A0F() {
        A02("onLowMemory");
        try {
            if (this.A00.get()) {
                super.A0F();
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final void A0G() {
        A02("shutdown");
        Systrace.A00(512L);
    }

    @Override // kotlin.C3T
    public final void A0H(int i) {
        A02("onTrimMemory");
        try {
            if (this.A00.get()) {
                super.A0H(i);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final void A0I(Configuration configuration) {
        A02("onConfigurationChanged");
        try {
            if (this.A00.get()) {
                super.A0I(configuration);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final boolean A0J() {
        A02("isTemporary");
        try {
            A01();
            return super.A0J();
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final ContentProviderResult[] A0K(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        A02("applyBatch");
        A03("applyBatch");
        try {
            A00();
            return super.A0K(arrayList);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // kotlin.C3T
    public final String[] A0L(Uri uri, String str) {
        A02("getStreamTypes");
        A03("getStreamTypes");
        try {
            A01();
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    public DeferredInitAbstractContentProviderDelegate(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
        this.A00 = new AtomicBoolean();
        A02("onCreate");
        Systrace.A00(512L);
    }
}
