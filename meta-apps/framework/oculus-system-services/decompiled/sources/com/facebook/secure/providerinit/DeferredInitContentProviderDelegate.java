package com.facebook.secure.providerinit;

import android.annotation.SuppressLint;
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
public abstract class DeferredInitContentProviderDelegate {
    private final DeferredInitContentProvider mParent;

    public abstract int delete(Uri uri, @Nullable String str, @Nullable String[] strArr);

    @Nullable
    public abstract String getType(Uri uri);

    @Nullable
    public abstract Uri insert(Uri uri, @Nullable ContentValues contentValues);

    @Nullable
    public abstract Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2);

    public abstract int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr);

    public DeferredInitContentProviderDelegate(DeferredInitContentProvider parent) {
        this.mParent = parent;
    }

    @SuppressLint({"Return Not Nullable"})
    public Context getContext() {
        return this.mParent.getContext();
    }

    @Nullable
    protected final ProviderInfo getProviderInfo() {
        return this.mParent.getProviderInfo();
    }

    @Nullable
    public Cursor query(Uri uri, @Nullable String[] projection, @Nullable String selection, @Nullable String[] selectionArgs, @Nullable String sortOrder, @Nullable CancellationSignal cancellationSignal) {
        return query(uri, projection, selection, selectionArgs, sortOrder);
    }

    @Nullable
    public ParcelFileDescriptor openFile(Uri uri, String mode) throws FileNotFoundException {
        return this.mParent.originalOpenFile(uri, mode);
    }

    public int bulkInsert(Uri uri, ContentValues[] values) {
        return this.mParent.originalBulkInsert(uri, values);
    }

    public Bundle call(String method, @Nullable String arg, @Nullable Bundle extras) {
        return this.mParent.originalCall(method, arg, extras);
    }

    public ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> operations) throws OperationApplicationException {
        return this.mParent.originalApplyBatch(operations);
    }

    @Nullable
    public String[] getStreamTypes(Uri uri, String mimeTypeFilter) {
        return this.mParent.originalGetStreamTypes(uri, mimeTypeFilter);
    }

    @Nullable
    public AssetFileDescriptor openAssetFile(Uri uri, String mode) throws FileNotFoundException {
        return this.mParent.originalOpenAssetFile(uri, mode);
    }

    @Nullable
    public AssetFileDescriptor openTypedAssetFile(Uri uri, String mimeTypeFilter, @Nullable Bundle opts) throws FileNotFoundException {
        return this.mParent.originalOpenTypedAssetFile(uri, mimeTypeFilter, opts);
    }

    protected boolean isTemporary() {
        return this.mParent.originalIsTemporary();
    }

    public void onConfigurationChanged(Configuration newConfig) {
        this.mParent.originalOnConfigurationChanged(newConfig);
    }

    public void shutdown() {
        this.mParent.originalShutdown();
    }

    public void onTrimMemory(int level) {
        this.mParent.originalOnTrimMemory(level);
    }

    public void onLowMemory() {
        this.mParent.originalOnLowMemory();
    }

    protected void customOnCreate() {
    }
}
