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
import java.io.FileNotFoundException;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C3Q;
import kotlin.C3T;
import kotlin.C3U;
import kotlin.Fp;

@SuppressLint({"ReflectionMethodUse"})
/* loaded from: classes.dex */
public abstract class DeferredInitContentProvider extends ContentProvider {

    @Nullable
    public static String firstProviderName;
    public static volatile boolean sDisableConfigurationHandling;
    public static C3Q sProviderLifecycleListener = new Fp();
    public C3T mDelegate;
    public boolean mHasIgnoredInit = false;
    public volatile ProviderInfo mProviderInfo;

    public static void disableConfigurationHandling() {
        sDisableConfigurationHandling = true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"ReflectionMethodUse"})
    /* renamed from: getDelegate, reason: merged with bridge method [inline-methods] */
    public synchronized C3T lambda$onCreate$0$DeferredInitContentProvider() {
        C3T c3t;
        if (this.mHasIgnoredInit && firstProviderName == null) {
            firstProviderName = AnonymousClass00.A0E(this);
        } else {
            this.mHasIgnoredInit = true;
        }
        c3t = this.mDelegate;
        if (c3t == null) {
            C3U.A00.block();
            c3t = getDelegateInstance();
            this.mDelegate = c3t;
        }
        return c3t;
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
            lambda$onCreate$0$DeferredInitContentProvider().A0I(configuration);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (C3U.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A0F();
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        if (C3U.A00.block(-1L)) {
            lambda$onCreate$0$DeferredInitContentProvider().A0H(i);
        }
    }

    public void waitUntilIsSafeToStart() {
        C3U.A00.block();
    }

    private String getDelegateClassName() {
        return AnonymousClass00.A0G("$Impl", AnonymousClass00.A0M(AnonymousClass00.A0E(this)));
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
        return lambda$onCreate$0$DeferredInitContentProvider().A0K(arrayList);
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A06(uri, contentValuesArr);
    }

    @Override // android.content.ContentProvider
    public final Bundle call(String str, @Nullable String str2, @Nullable Bundle bundle) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A0C(str, str2, bundle);
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        lambda$onCreate$0$DeferredInitContentProvider().A05(uri, str, strArr);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public C3T getDelegateInstance() {
        try {
            return (C3T) Class.forName(getDelegateClassName()).getDeclaredConstructor(DeferredInitContentProvider.class).newInstance(this);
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
        return lambda$onCreate$0$DeferredInitContentProvider().A0L(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(Uri uri) {
        lambda$onCreate$0$DeferredInitContentProvider().A0E(uri);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(Uri uri, @Nullable ContentValues contentValues) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        lambda$onCreate$0$DeferredInitContentProvider().A0B(uri, contentValues);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Override // android.content.ContentProvider
    public final boolean isTemporary() {
        return lambda$onCreate$0$DeferredInitContentProvider().A0J();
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
        return lambda$onCreate$0$DeferredInitContentProvider().A07(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A0D(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        return lambda$onCreate$0$DeferredInitContentProvider().A08(uri, str, bundle);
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
        lambda$onCreate$0$DeferredInitContentProvider().A0A(uri, strArr, str, strArr2, str2, cancellationSignal);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
        lambda$onCreate$0$DeferredInitContentProvider().A0G();
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        getContext();
        try {
            getCallingPackage();
        } catch (SecurityException unused) {
        }
        lambda$onCreate$0$DeferredInitContentProvider().A04(uri, contentValues, str, strArr);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public static void setProviderLifecycleListener(C3Q c3q) {
        sProviderLifecycleListener = c3q;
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
        lambda$onCreate$0$DeferredInitContentProvider().A09(uri, strArr, str, strArr2, str2);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
