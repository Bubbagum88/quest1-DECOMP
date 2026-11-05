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
import com.oculus.horizon.linkedaccounts.dumper.LinkedAccountsDumperPlugin;
import java.io.FileNotFoundException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;
import kotlin.C0m0;
import kotlin.C1Ti;
import kotlin.C1Tm;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes2.dex */
public abstract class DeferredInitContentProvider extends ContentProvider {

    @Nullable
    public static String firstProviderName;
    public static volatile boolean sDisableConfigurationHandling;
    public static C1Tm sProviderLifecycleListener = new C1Tm() { // from class: X.1Tk
    };
    public C1Ti mDelegate;
    public boolean mHasIgnoredInit = false;
    public volatile ProviderInfo mProviderInfo;

    public static void disableConfigurationHandling() {
        sDisableConfigurationHandling = true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"ReflectionMethodUse"})
    /* renamed from: getDelegate, reason: merged with bridge method [inline-methods] */
    public synchronized C1Ti lambda$onCreate$0$DeferredInitContentProvider() {
        C1Ti delegateInstance;
        if (this.mHasIgnoredInit && firstProviderName == null) {
            firstProviderName = AnonymousClass000.A0Q(this);
        } else {
            this.mHasIgnoredInit = true;
        }
        delegateInstance = this.mDelegate;
        if (delegateInstance == null) {
            C0m0.A00.block();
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
            lambda$onCreate$0$DeferredInitContentProvider().A0E(configuration);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (C0m0.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A0C();
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        if (C0m0.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A0D(i);
        }
    }

    public void waitUntilIsSafeToStart() {
        C0m0.A00.block();
    }

    private String getDelegateClassName() {
        return C003303x.A02(AnonymousClass000.A0Q(this), "$Impl");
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
        return lambda$onCreate$0$DeferredInitContentProvider().A0G(arrayList);
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A09(uri, contentValuesArr);
    }

    @Override // android.content.ContentProvider
    public final Bundle call(String str, @Nullable String str2, @Nullable Bundle bundle) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, "call");
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, "call");
        try {
            DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate);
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_DELETE);
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_DELETE);
        try {
            DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doDelete");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    public C1Ti getDelegateInstance() throws InvocationTargetException {
        try {
            return (C1Ti) Class.forName(getDelegateClassName()).getDeclaredConstructor(DeferredInitContentProvider.class).newInstance(this);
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
            throw C08540qd.A0j(e);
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, "getStreamTypes");
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, "getStreamTypes");
        try {
            DeferredInitAbstractContentProviderDelegate.A04(deferredInitAbstractContentProviderDelegate);
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(Uri uri) {
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, "getType");
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, "getType");
        try {
            DeferredInitAbstractContentProviderDelegate.A04(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doGetType");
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_INSERT);
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_INSERT);
        try {
            DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doInsert");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final boolean isTemporary() {
        return lambda$onCreate$0$DeferredInitContentProvider().A0F();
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
        return lambda$onCreate$0$DeferredInitContentProvider().A0A(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A0B(uri, str);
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, "openTypedAssetFile");
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, "openTypedAssetFile");
        try {
            DeferredInitAbstractContentProviderDelegate.A04(deferredInitAbstractContentProviderDelegate);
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
    @TargetApi(16)
    public Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        DeferredInitAbstractContentProviderDelegate deferredInitAbstractContentProviderDelegate = (DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider();
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_QUERY);
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_QUERY);
        try {
            DeferredInitAbstractContentProviderDelegate.A04(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
        DeferredInitAbstractContentProviderDelegate.A05((DeferredInitAbstractContentProviderDelegate) lambda$onCreate$0$DeferredInitContentProvider(), "shutdown");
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, "update");
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, "update");
        try {
            DeferredInitAbstractContentProviderDelegate.A03(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doUpdate");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    public static void setProviderLifecycleListener(C1Tm c1Tm) {
        sProviderLifecycleListener = c1Tm;
    }

    public final void originalOnConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
    }

    public final void originalOnTrimMemory(int i) {
        super.onTrimMemory(i);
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
        DeferredInitAbstractContentProviderDelegate.A05(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_QUERY);
        DeferredInitAbstractContentProviderDelegate.A06(deferredInitAbstractContentProviderDelegate, LinkedAccountsDumperPlugin.COMMAND_QUERY);
        try {
            DeferredInitAbstractContentProviderDelegate.A04(deferredInitAbstractContentProviderDelegate);
            throw AnonymousClass000.A0K("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }
}
