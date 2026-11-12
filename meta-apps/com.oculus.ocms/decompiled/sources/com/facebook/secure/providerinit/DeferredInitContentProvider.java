package com.facebook.secure.providerinit;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentProvider;
import android.content.ContentProviderOperation;
import android.content.ContentProviderResult;
import android.content.ContentValues;
import android.content.Context;
import android.content.OperationApplicationException;
import android.content.pm.ProviderInfo;
import android.content.res.AssetFileDescriptor;
import android.content.res.Configuration;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import com.facebook.secure.content.DeferredInitAbstractContentProviderDelegate;
import com.facebook.systrace.Systrace;
import java.io.FileNotFoundException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C1R6;
import kotlin.C1hH;
import kotlin.C1jY;
import kotlin.C1n6;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes2.dex */
public abstract class DeferredInitContentProvider extends ContentProvider {

    @Nullable
    public static String firstProviderName;
    public static volatile boolean sDisableConfigurationHandling;
    public static C1n6 sProviderLifecycleListener = new C1n6() { // from class: X.1lz
    };
    public C1hH mDelegate;
    public boolean mHasIgnoredInit = false;
    public volatile ProviderInfo mProviderInfo;

    public static void disableConfigurationHandling() {
        sDisableConfigurationHandling = true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"ReflectionMethodUse"})
    /* renamed from: getDelegate, reason: merged with bridge method [inline-methods] */
    public synchronized C1hH lambda$onCreate$0$DeferredInitContentProvider() {
        C1hH delegateInstance;
        if (this.mHasIgnoredInit && firstProviderName == null) {
            firstProviderName = AnonymousClass000.A0M(this);
        } else {
            this.mHasIgnoredInit = true;
        }
        delegateInstance = this.mDelegate;
        if (delegateInstance == null) {
            C1jY.A00.block();
            delegateInstance = getDelegateInstance();
            this.mDelegate = delegateInstance;
        }
        return delegateInstance;
    }

    public boolean runCustomOnCreate() {
        return false;
    }

    public void validateProviderInfo(Context context, ProviderInfo providerInfo) {
    }

    @Override // android.content.ContentProvider
    public final void attachInfo(Context context, ProviderInfo providerInfo) {
        this.mProviderInfo = providerInfo;
        super.attachInfo(context, providerInfo);
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        if (sDisableConfigurationHandling) {
            super.onConfigurationChanged(configuration);
        } else {
            lambda$onCreate$0$DeferredInitContentProvider().A06(configuration);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (C1jY.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A04();
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        if (C1jY.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A05(i);
        }
    }

    public void waitUntilIsSafeToStart() {
        C1jY.A00.block();
    }

    private String getDelegateClassName() {
        return AnonymousClass008.A06(AnonymousClass000.A0M(this), "$Impl");
    }

    @Nullable
    private String getProcessedCallingPackage() {
        try {
            return getCallingPackage();
        } catch (SecurityException unused) {
            return "SecurityException: calling package doesn't belong to the calling UID";
        }
    }

    @Override // android.content.ContentProvider
    public final ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        C1hH c1hHLambda$onCreate$0$DeferredInitContentProvider = lambda$onCreate$0$DeferredInitContentProvider();
        if (!(c1hHLambda$onCreate$0$DeferredInitContentProvider instanceof DeferredInitAbstractContentProviderDelegate)) {
            return c1hHLambda$onCreate$0$DeferredInitContentProvider.A00.originalApplyBatch(arrayList);
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) c1hHLambda$onCreate$0$DeferredInitContentProvider;
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "applyBatch");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "applyBatch");
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            return ((C1hH) deferredInitAbstractContentProviderDelegate).A00.originalApplyBatch(arrayList);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        C1hH c1hHLambda$onCreate$0$DeferredInitContentProvider = lambda$onCreate$0$DeferredInitContentProvider();
        if (!(c1hHLambda$onCreate$0$DeferredInitContentProvider instanceof DeferredInitAbstractContentProviderDelegate)) {
            return c1hHLambda$onCreate$0$DeferredInitContentProvider.A00.originalBulkInsert(uri, contentValuesArr);
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) c1hHLambda$onCreate$0$DeferredInitContentProvider;
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "bulkInsert");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "bulkInsert");
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            return ((C1hH) deferredInitAbstractContentProviderDelegate).A00.originalBulkInsert(uri, contentValuesArr);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final Bundle call(String str, @Nullable String str2, @Nullable Bundle bundle) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "call");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "call");
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "delete");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "delete");
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doDelete");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    public C1hH getDelegateInstance() throws InvocationTargetException {
        try {
            return (C1hH) Class.forName(getDelegateClassName()).getDeclaredConstructor(DeferredInitContentProvider.class).newInstance(this);
        } catch (ClassNotFoundException | IllegalAccessException | InstantiationException | NoSuchMethodException e) {
            throw new IllegalArgumentException(e);
        } catch (InvocationTargetException e2) {
            e = e2;
            Throwable cause = e.getCause();
            if (cause != null) {
                e = cause;
            }
            if (e instanceof RuntimeException) {
                throw e;
            }
            throw new RuntimeException(e);
        }
    }

    @Nullable
    public final ProviderInfo getProviderInfo() {
        return this.mProviderInfo;
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String[] getStreamTypes(Uri uri, String str) {
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "getStreamTypes");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "getStreamTypes");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(Uri uri) {
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "getType");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "getType");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doGetType");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(Uri uri, @Nullable ContentValues contentValues) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "insert");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "insert");
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doInsert");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final boolean isTemporary() {
        C1hH c1hHLambda$onCreate$0$DeferredInitContentProvider = lambda$onCreate$0$DeferredInitContentProvider();
        if (!(c1hHLambda$onCreate$0$DeferredInitContentProvider instanceof DeferredInitAbstractContentProviderDelegate)) {
            return c1hHLambda$onCreate$0$DeferredInitContentProvider.A00.originalIsTemporary();
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) c1hHLambda$onCreate$0$DeferredInitContentProvider;
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "isTemporary");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            return ((C1hH) deferredInitAbstractContentProviderDelegate).A00.originalIsTemporary();
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        return true;
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openAssetFile(Uri uri, String str) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        C1hH c1hHLambda$onCreate$0$DeferredInitContentProvider = lambda$onCreate$0$DeferredInitContentProvider();
        if (!(c1hHLambda$onCreate$0$DeferredInitContentProvider instanceof DeferredInitAbstractContentProviderDelegate)) {
            return c1hHLambda$onCreate$0$DeferredInitContentProvider.A00.originalOpenAssetFile(uri, str);
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) c1hHLambda$onCreate$0$DeferredInitContentProvider;
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "openAssetFile");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "openAssetFile");
        try {
            if (str.contains("w")) {
                DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            } else {
                DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            }
            return ((C1hH) deferredInitAbstractContentProviderDelegate).A00.originalOpenAssetFile(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        C1hH c1hHLambda$onCreate$0$DeferredInitContentProvider = lambda$onCreate$0$DeferredInitContentProvider();
        if (!(c1hHLambda$onCreate$0$DeferredInitContentProvider instanceof DeferredInitAbstractContentProviderDelegate)) {
            return c1hHLambda$onCreate$0$DeferredInitContentProvider.A00.originalOpenFile(uri, str);
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) c1hHLambda$onCreate$0$DeferredInitContentProvider;
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "openFile");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "openFile");
        try {
            if (str.contains("w")) {
                DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            } else {
                DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            }
            return ((C1hH) deferredInitAbstractContentProviderDelegate).A00.originalOpenFile(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "openTypedAssetFile");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "openTypedAssetFile");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    public final ContentProviderResult[] originalApplyBatch(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        return super.applyBatch(arrayList);
    }

    public final int originalBulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        return super.bulkInsert(uri, contentValuesArr);
    }

    @Nullable
    public final Bundle originalCall(String str, @Nullable String str2, @Nullable Bundle bundle) {
        return super.call(str, str2, bundle);
    }

    @Nullable
    public final String[] originalGetStreamTypes(Uri uri, String str) {
        return super.getStreamTypes(uri, str);
    }

    public final boolean originalIsTemporary() {
        return super.isTemporary();
    }

    public final void originalOnLowMemory() {
        super.onLowMemory();
    }

    @Nullable
    public final AssetFileDescriptor originalOpenAssetFile(Uri uri, String str) throws FileNotFoundException {
        return super.openAssetFile(uri, str);
    }

    @Nullable
    public final ParcelFileDescriptor originalOpenFile(Uri uri, String str) throws FileNotFoundException {
        return super.openFile(uri, str);
    }

    @Nullable
    public final AssetFileDescriptor originalOpenTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        return super.openTypedAssetFile(uri, str, bundle);
    }

    public final void originalShutdown() {
        super.shutdown();
    }

    @Override // android.content.ContentProvider
    @Nullable
    public Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "query");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "query");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
        DeferredInitAbstractContentProviderDelegate.A02((DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider(), "shutdown");
        Systrace.A00(512L);
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, C1R6.UPDATE_CMD);
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, C1R6.UPDATE_CMD);
        try {
            DeferredInitAbstractContentProviderDelegate.A00(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doUpdate");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    public static void setProviderLifecycleListener(C1n6 c1n6) {
        sProviderLifecycleListener = c1n6;
    }

    public final void originalOnConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
    }

    public final void originalOnTrimMemory(int i) {
        super.onTrimMemory(i);
    }

    @Override // android.content.ContentProvider
    @Nullable
    @TargetApi(16)
    public Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A02(deferredInitAbstractContentProviderDelegate, "query");
        DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate, "query");
        try {
            DeferredInitAbstractContentProviderDelegate.A01(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0I("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }
}
