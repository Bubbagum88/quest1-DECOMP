package com.facebook.secure.content;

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
import android.os.Process;
import android.support.v4.app.NotificationCompat;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.secure.logger.ContentProviderLogger;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import com.facebook.secure.providerinit.DeferredInitContentProviderDelegate;
import com.facebook.secure.sanitizer.SanitizedURI;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.TrustedApp;
import com.facebook.systrace.Systrace;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class DeferredInitAbstractContentProviderNoDIDelegate extends DeferredInitContentProviderDelegate {
    private final AtomicBoolean mInitialized;

    protected abstract int doDelete(Uri uri, String str, String[] strArr);

    protected abstract String doGetType(Uri uri);

    protected abstract Uri doInsert(Uri uri, ContentValues contentValues);

    protected abstract Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2);

    protected abstract int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr);

    public DeferredInitAbstractContentProviderNoDIDelegate(DeferredInitContentProvider parent) {
        super(parent);
        this.mInitialized = new AtomicBoolean();
        logOnCreate();
    }

    protected ContentProviderResult[] doApplyBatch(ArrayList<ContentProviderOperation> operations) throws OperationApplicationException {
        return super.applyBatch(operations);
    }

    protected int doBulkInsert(Uri uri, ContentValues[] values) {
        return super.bulkInsert(uri, values);
    }

    @Nullable
    protected Bundle doCall(String method, String arg, Bundle extras) {
        return null;
    }

    @Nullable
    protected String[] doGetStreamTypes(Uri uri, String mimeTypeFilter) {
        return null;
    }

    @Nullable
    protected ContentProviderLogger getLogger() {
        return null;
    }

    protected AssetFileDescriptor doOpenAssetFile(Uri uri, String mode) throws FileNotFoundException {
        return super.openAssetFile(uri, mode);
    }

    protected ParcelFileDescriptor doOpenFile(Uri uri, String mode) throws FileNotFoundException {
        return super.openFile(uri, mode);
    }

    protected AssetFileDescriptor doOpenTypedAssetFile(Uri uri, String mimeTypeFilter, Bundle opts) throws FileNotFoundException {
        return null;
    }

    @TargetApi(16)
    protected Cursor doQuery(Uri uri, String[] projection, @Nullable String selection, String[] selectionArgs, @Nullable String sortOrder, @Nullable CancellationSignal cancellationSignal) {
        return doQuery(uri, projection, selection, selectionArgs, sortOrder);
    }

    protected void doShutdown() {
    }

    protected void doOnTrimMemory(int level) {
    }

    protected void doOnLowMemory() {
    }

    protected boolean doIsTemporary() {
        return super.isTemporary();
    }

    protected void doOnConfigurationChanged(Configuration newConfig) {
    }

    protected void onInitialize() {
    }

    protected boolean onCheckPermissions() {
        return false;
    }

    protected boolean onCheckReadOnlyPermissions() {
        return onCheckPermissions();
    }

    protected boolean allowOwnCallingProcess() {
        return false;
    }

    protected final void ensureInitialized() {
        synchronized (this.mInitialized) {
            if (!this.mInitialized.get()) {
                onInitialize();
                this.mInitialized.set(true);
            }
        }
    }

    protected final void ensureInitializedAndEnforcePermissions() {
        ensureInitialized();
        if ((!allowOwnCallingProcess() || !isOwnCallingProcess()) && !onCheckPermissions()) {
            throw new SecurityException("Component access not allowed.");
        }
    }

    protected final void ensureInitializedAndEnforceReadOnlyPermissions() {
        ensureInitialized();
        if ((!allowOwnCallingProcess() || !isOwnCallingProcess()) && !onCheckReadOnlyPermissions()) {
            throw new SecurityException("Component access not allowed.");
        }
    }

    protected final void ensureInitializedAndEnforceOpenFilePermissions(String mode) {
        if (mode.contains("w")) {
            ensureInitializedAndEnforcePermissions();
        } else {
            ensureInitializedAndEnforceReadOnlyPermissions();
        }
    }

    private void logOnCreate() {
        beginTraceSection("onCreate");
        endTraceSection();
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final int bulkInsert(Uri uri, ContentValues[] values) {
        beginTraceSection("bulkInsert");
        logUsage("bulkInsert");
        try {
            ensureInitializedAndEnforcePermissions();
            return doBulkInsert(uri, values);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final Bundle call(String method, String arg, Bundle extras) {
        beginTraceSection(NotificationCompat.CATEGORY_CALL);
        logUsage(NotificationCompat.CATEGORY_CALL);
        try {
            ensureInitializedAndEnforcePermissions();
            return doCall(method, arg, extras);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final int delete(Uri uri, @Nullable String selection, String[] selectionArgs) {
        beginTraceSection("delete");
        logUsage("delete");
        try {
            ensureInitializedAndEnforcePermissions();
            return doDelete(uri, selection, selectionArgs);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> operations) throws OperationApplicationException {
        beginTraceSection("applyBatch");
        logUsage("applyBatch");
        try {
            ensureInitializedAndEnforcePermissions();
            return doApplyBatch(operations);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final String[] getStreamTypes(Uri uri, String mimeTypeFilter) {
        beginTraceSection("getStreamTypes");
        logUsage("getStreamTypes");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doGetStreamTypes(uri, mimeTypeFilter);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final String getType(Uri uri) {
        beginTraceSection("getType");
        logUsage("getType");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doGetType(uri);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final Uri insert(Uri uri, ContentValues values) {
        beginTraceSection("insert");
        logUsage("insert");
        try {
            ensureInitializedAndEnforcePermissions();
            return doInsert(uri, values);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final AssetFileDescriptor openAssetFile(Uri uri, String mode) throws FileNotFoundException {
        beginTraceSection("openAssetFile");
        logUsage("openAssetFile");
        try {
            ensureInitializedAndEnforceOpenFilePermissions(mode);
            return doOpenAssetFile(uri, mode);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final ParcelFileDescriptor openFile(Uri uri, String mode) throws FileNotFoundException {
        beginTraceSection("openFile");
        logUsage("openFile");
        try {
            ensureInitializedAndEnforceOpenFilePermissions(mode);
            return doOpenFile(uri, mode);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String mimeTypeFilter, Bundle opts) throws FileNotFoundException {
        beginTraceSection("openTypedAssetFile");
        logUsage("openTypedAssetFile");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doOpenTypedAssetFile(uri, mimeTypeFilter, opts);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final Cursor query(Uri uri, String[] projection, String selection, String[] selectionArgs, String sortOrder) {
        beginTraceSection(SanitizedURI.QUERY);
        logUsage(SanitizedURI.QUERY);
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doQuery(uri, projection, selection, selectionArgs, sortOrder);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    @TargetApi(16)
    public final Cursor query(Uri uri, @Nullable String[] projection, @Nullable String selection, @Nullable String[] selectionArgs, @Nullable String sortOrder, @Nullable CancellationSignal cancellationSignal) {
        beginTraceSection(SanitizedURI.QUERY);
        logUsage(SanitizedURI.QUERY);
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doQuery(uri, projection, selection, selectionArgs, sortOrder, cancellationSignal);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final int update(Uri uri, ContentValues values, @Nullable String selection, @Nullable String[] selectionArgs) {
        beginTraceSection("update");
        logUsage("update");
        try {
            ensureInitializedAndEnforcePermissions();
            return doUpdate(uri, values, selection, selectionArgs);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    protected final boolean isTemporary() {
        beginTraceSection("isTemporary");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return doIsTemporary();
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final void onConfigurationChanged(Configuration newConfig) {
        beginTraceSection("onConfigurationChanged");
        try {
            if (!this.mInitialized.get()) {
                return;
            }
            super.onConfigurationChanged(newConfig);
            doOnConfigurationChanged(newConfig);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final void shutdown() {
        beginTraceSection("shutdown");
        try {
            if (!this.mInitialized.get()) {
                return;
            }
            doShutdown();
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final void onTrimMemory(int level) {
        beginTraceSection("onTrimMemory");
        try {
            if (!this.mInitialized.get()) {
                return;
            }
            super.onTrimMemory(level);
            doOnTrimMemory(level);
        } finally {
            endTraceSection();
        }
    }

    @Override // com.facebook.secure.providerinit.DeferredInitContentProviderDelegate
    public final void onLowMemory() {
        beginTraceSection("onLowMemory");
        try {
            if (!this.mInitialized.get()) {
                return;
            }
            super.onLowMemory();
            doOnLowMemory();
        } finally {
            endTraceSection();
        }
    }

    private void beginTraceSection(String methodName) {
        if (Systrace.isTracing(512L)) {
            Class cls = getClass();
            String sectionName = cls.getSimpleName() + "." + methodName;
            Systrace.beginSection(512L, sectionName);
        }
    }

    private void endTraceSection() {
        Systrace.endSection(512L);
    }

    protected boolean isOwnCallingProcess() {
        if (Binder.getCallingUid() == Process.myUid() && Binder.getCallingPid() == Process.myPid()) {
            return true;
        }
        return false;
    }

    private void logUsage(String method) {
        AppIdentity appIdentity;
        ContentProviderLogger logger = getLogger();
        if (logger != null) {
            Context context = getContext();
            String endpointName = StringFormatUtil.formatStrLocaleSafe("%s", getClass().getName());
            try {
                appIdentity = TrustedApp.getAppIdentity(Binder.getCallingUid(), context);
            } catch (Exception e) {
                appIdentity = null;
            }
            if (appIdentity != null) {
                logger.logUsage(endpointName, method, AppIdentity.print(appIdentity));
            } else {
                logger.logUsage(endpointName, method);
            }
        }
    }
}
