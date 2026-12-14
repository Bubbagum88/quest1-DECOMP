package com.facebook.secure.providerinit;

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
import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class DeferredInitContentProvider extends ContentProvider {
    private DeferredInitContentProviderDelegate mDelegate;
    private volatile ProviderInfo mProviderInfo;

    protected abstract DeferredInitContentProviderDelegate getDelegateInstance();

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized DeferredInitContentProviderDelegate getDelegate() {
        if (this.mDelegate != null) {
            return this.mDelegate;
        }
        ProviderInitStatus.waitUntilSafeForInit();
        this.mDelegate = getDelegateInstance();
        return this.mDelegate;
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        if (runCustomOnCreate()) {
            new Thread(new Runnable() { // from class: com.facebook.secure.providerinit.DeferredInitContentProvider.1
                @Override // java.lang.Runnable
                public void run() {
                    DeferredInitContentProvider.this.getDelegate().customOnCreate();
                }
            }).start();
            return true;
        }
        return true;
    }

    protected boolean runCustomOnCreate() {
        return false;
    }

    protected void validateProviderInfo(Context context, ProviderInfo info) {
    }

    @Override // android.content.ContentProvider
    public final void attachInfo(Context context, ProviderInfo info) {
        this.mProviderInfo = info;
        super.attachInfo(context, info);
        validateProviderInfo(context, info);
    }

    @Nullable
    public final ProviderInfo getProviderInfo() {
        return this.mProviderInfo;
    }

    @Override // android.content.ContentProvider
    @Nullable
    public Cursor query(Uri uri, @Nullable String[] projection, @Nullable String selection, @Nullable String[] selectionArgs, @Nullable String sortOrder) {
        return getDelegate().query(uri, projection, selection, selectionArgs, sortOrder);
    }

    @Override // android.content.ContentProvider
    @Nullable
    @TargetApi(16)
    public Cursor query(Uri uri, @Nullable String[] projection, @Nullable String selection, @Nullable String[] selectionArgs, @Nullable String sortOrder, @Nullable CancellationSignal cancellationSignal) {
        return getDelegate().query(uri, projection, selection, selectionArgs, sortOrder, cancellationSignal);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(Uri uri) {
        return getDelegate().getType(uri);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(Uri uri, @Nullable ContentValues values) {
        return getDelegate().insert(uri, values);
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String selection, @Nullable String[] selectionArgs) {
        return getDelegate().delete(uri, selection, selectionArgs);
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues values, @Nullable String selection, @Nullable String[] selectionArgs) {
        return getDelegate().update(uri, values, selection, selectionArgs);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String mode) throws FileNotFoundException {
        return getDelegate().openFile(uri, mode);
    }

    @Nullable
    public final ParcelFileDescriptor originalOpenFile(Uri uri, String mode) throws FileNotFoundException {
        return super.openFile(uri, mode);
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] values) {
        return getDelegate().bulkInsert(uri, values);
    }

    public final int originalBulkInsert(Uri uri, ContentValues[] values) {
        return super.bulkInsert(uri, values);
    }

    @Override // android.content.ContentProvider
    public final Bundle call(String method, @Nullable String arg, @Nullable Bundle extras) {
        return getDelegate().call(method, arg, extras);
    }

    @Nullable
    public final Bundle originalCall(String method, @Nullable String arg, @Nullable Bundle extras) {
        return super.call(method, arg, extras);
    }

    @Override // android.content.ContentProvider
    public final ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> operations) throws OperationApplicationException {
        return getDelegate().applyBatch(operations);
    }

    public final ContentProviderResult[] originalApplyBatch(ArrayList<ContentProviderOperation> operations) throws OperationApplicationException {
        return super.applyBatch(operations);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String[] getStreamTypes(Uri uri, String mimeTypeFilter) {
        return getDelegate().getStreamTypes(uri, mimeTypeFilter);
    }

    @Nullable
    public final String[] originalGetStreamTypes(Uri uri, String mimeTypeFilter) {
        return super.getStreamTypes(uri, mimeTypeFilter);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openAssetFile(Uri uri, String mode) throws FileNotFoundException {
        return getDelegate().openAssetFile(uri, mode);
    }

    @Nullable
    public final AssetFileDescriptor originalOpenAssetFile(Uri uri, String mode) throws FileNotFoundException {
        return super.openAssetFile(uri, mode);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String mimeTypeFilter, @Nullable Bundle opts) throws FileNotFoundException {
        return getDelegate().openTypedAssetFile(uri, mimeTypeFilter, opts);
    }

    @Nullable
    public final AssetFileDescriptor originalOpenTypedAssetFile(Uri uri, String mimeTypeFilter, @Nullable Bundle opts) throws FileNotFoundException {
        return super.openTypedAssetFile(uri, mimeTypeFilter, opts);
    }

    @Override // android.content.ContentProvider
    protected final boolean isTemporary() {
        return getDelegate().isTemporary();
    }

    protected final boolean originalIsTemporary() {
        return super.isTemporary();
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration newConfig) {
        getDelegate().onConfigurationChanged(newConfig);
    }

    public final void originalOnConfigurationChanged(Configuration newConfig) {
        super.onConfigurationChanged(newConfig);
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
        getDelegate().shutdown();
    }

    public final void originalShutdown() {
        super.shutdown();
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int level) {
        if (ProviderInitStatus.isSafeForInit()) {
            getDelegate().onTrimMemory(level);
        }
    }

    public final void originalOnTrimMemory(int level) {
        super.onTrimMemory(level);
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (ProviderInitStatus.isSafeForInit()) {
            getDelegate().onLowMemory();
        }
    }

    public final void originalOnLowMemory() {
        super.onLowMemory();
    }
}
