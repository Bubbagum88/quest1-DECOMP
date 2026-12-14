package com.oculus.content;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.content.ContentProvider;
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
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.Objects;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Function;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C1Q;
import kotlin.C5C;
import kotlin.C8N;
import kotlin.JY;

@SuppressLint({"ContentProviderUse", "BadSuperClassContentProvider.SecureContentProvider"})
@TargetApi(24)
/* loaded from: classes2.dex */
public abstract class AbstractOculusContentProvider extends ContentProvider {
    public final AtomicBoolean mInitialized = new AtomicBoolean();
    public final String endpointName = StringFormatUtil.formatStrLocaleSafe("%s", AnonymousClass00.A0E(this));
    public final JY<CallerIdentifier, C5C> mCallerToAppIdentityMap = new JY<>(TimeUnit.HOURS);
    public final Function<CallerIdentifier, C5C> mCallerToAppIdentityMapperFn = new Function<CallerIdentifier, C5C>() { // from class: com.oculus.content.AbstractOculusContentProvider.1
        /* JADX INFO: Access modifiers changed from: private */
        @Override // java.util.function.Function
        /* renamed from: A00, reason: merged with bridge method [inline-methods] */
        public final C5C apply(CallerIdentifier callerIdentifier) {
            Context context = AbstractOculusContentProvider.this.getContext();
            if (context != null) {
                return C8N.A01(context, callerIdentifier.mUid);
            }
            throw AnonymousClass00.A0A("Null context");
        }
    };

    /* loaded from: classes.dex */
    public static class CallerIdentifier {
        public final int mHashCode;
        public final int mPid;
        public final int mUid = Binder.getCallingUid();

        public final boolean equals(@Nullable Object obj) {
            if (obj != null) {
                return obj == this || this.mHashCode == obj.hashCode();
            }
            return false;
        }

        public CallerIdentifier() {
            int callingPid = Binder.getCallingPid();
            this.mPid = callingPid;
            this.mHashCode = Objects.hash(AnonymousClass00.A0h(this.mUid, callingPid));
        }

        public final int hashCode() {
            return this.mHashCode;
        }
    }

    public boolean allowOwnCallingProcess() {
        return false;
    }

    @Nullable
    public Bundle doCall(String str, @Nullable String str2, @Nullable Bundle bundle) {
        return null;
    }

    public abstract int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr);

    @Nullable
    public String[] doGetStreamTypes(Uri uri, String str) {
        return null;
    }

    @Nullable
    public abstract String doGetType(Uri uri);

    public abstract Uri doInsert(Uri uri, @Nullable ContentValues contentValues);

    public void doOnConfigurationChanged(Configuration configuration) {
    }

    public void doOnLowMemory() {
    }

    public void doOnTrimMemory(int i) {
    }

    @Nullable
    public abstract Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2);

    public void doShutdown() {
    }

    public abstract int doUpdate(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr);

    public abstract String getFbPermission();

    @Nullable
    public C1Q getLogger() {
        return null;
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        return true;
    }

    public void onInitialize() {
    }

    @Nullable
    private C5C getCallerAppIdentity() {
        try {
            return this.mCallerToAppIdentityMap.A00(new CallerIdentifier(), this.mCallerToAppIdentityMapperFn);
        } catch (Exception unused) {
            return null;
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        logUsage("applyBatch");
        ensureInitializedAndEnforcePermissions();
        return super.applyBatch(arrayList);
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        logUsage("bulkInsert");
        ensureInitializedAndEnforcePermissions();
        return super.bulkInsert(uri, contentValuesArr);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Bundle call(String str, @Nullable String str2, @Nullable Bundle bundle) {
        logUsage("call");
        ensureInitializedAndEnforcePermissions();
        return null;
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        logUsage("delete");
        ensureInitializedAndEnforcePermissions();
        throw AnonymousClass00.A0B("doDelete");
    }

    @Nullable
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        throw AnonymousClass00.A0B("doQuery");
    }

    public final void ensureInitialized() {
        synchronized (this.mInitialized) {
            if (!this.mInitialized.get()) {
                onInitialize();
                this.mInitialized.set(true);
            }
        }
    }

    public final void ensureInitializedAndEnforceOpenFilePermissions(String str) {
        if (str.contains("w")) {
            ensureInitializedAndEnforcePermissions();
        } else {
            ensureInitializedAndEnforceReadOnlyPermissions();
        }
    }

    public String getReadOnlyFbPermission() {
        throw AnonymousClass00.A0B("getFbPermission");
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String[] getStreamTypes(Uri uri, String str) {
        logUsage("getStreamTypes");
        ensureInitializedAndEnforceReadOnlyPermissions();
        return null;
    }

    @Override // android.content.ContentProvider
    public final String getType(Uri uri) {
        logUsage("getType");
        ensureInitializedAndEnforceReadOnlyPermissions();
        throw AnonymousClass00.A0B("doGetType");
    }

    @Override // android.content.ContentProvider
    public final Uri insert(Uri uri, @Nullable ContentValues contentValues) {
        logUsage("insert");
        ensureInitializedAndEnforcePermissions();
        throw AnonymousClass00.A0B("doInsert");
    }

    public boolean onCheckPermissions() {
        throw AnonymousClass00.A0B("getFbPermission");
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        if (this.mInitialized.get()) {
            super.onConfigurationChanged(configuration);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        if (this.mInitialized.get()) {
            super.onLowMemory();
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        if (this.mInitialized.get()) {
            super.onTrimMemory(i);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openAssetFile(Uri uri, String str) throws FileNotFoundException {
        logUsage("openAssetFile");
        ensureInitializedAndEnforceOpenFilePermissions(str);
        return super.openAssetFile(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException {
        logUsage("openFile");
        ensureInitializedAndEnforceOpenFilePermissions(str);
        return super.openFile(uri, str);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        logUsage("openTypedAssetFile");
        ensureInitializedAndEnforceReadOnlyPermissions();
        return super.openTypedAssetFile(uri, str, bundle);
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        logUsage("query");
        ensureInitializedAndEnforceReadOnlyPermissions();
        throw AnonymousClass00.A0B("doQuery");
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        logUsage("update");
        ensureInitializedAndEnforcePermissions();
        throw AnonymousClass00.A0B("doUpdate");
    }

    private void logUsage(String str) {
        C1Q logger = getLogger();
        if (logger != null) {
            C5C callerAppIdentity = getCallerAppIdentity();
            Context context = getContext();
            if (callerAppIdentity != null) {
                logger.A1i(context, this.endpointName, str, callerAppIdentity.toString(), callerAppIdentity.A00() == null ? "null" : callerAppIdentity.A00());
            } else {
                logger.A1h(context, this.endpointName, str);
            }
        }
    }

    private boolean onCheckPermissionsHelper(String str) {
        Context context = getContext();
        if (context == null) {
            return false;
        }
        return C8N.A04(context, str);
    }

    @Nullable
    public ContentProviderResult[] doApplyBatch(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        return super.applyBatch(arrayList);
    }

    public int doBulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        return super.bulkInsert(uri, contentValuesArr);
    }

    public boolean doIsTemporary() {
        return super.isTemporary();
    }

    @Nullable
    public AssetFileDescriptor doOpenAssetFile(Uri uri, String str) throws FileNotFoundException {
        return super.openAssetFile(uri, str);
    }

    @Nullable
    public ParcelFileDescriptor doOpenFile(Uri uri, String str) throws FileNotFoundException {
        return super.openFile(uri, str);
    }

    @Nullable
    public AssetFileDescriptor doOpenTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        return super.openTypedAssetFile(uri, str, bundle);
    }

    public final void ensureInitializedAndEnforcePermissions() {
        ensureInitialized();
        if (allowOwnCallingProcess() && isOwnCallingProcess()) {
            return;
        }
        onCheckPermissions();
        throw null;
    }

    public final void ensureInitializedAndEnforceReadOnlyPermissions() {
        ensureInitialized();
        if ((!allowOwnCallingProcess() || !isOwnCallingProcess()) && !onCheckReadOnlyPermissions()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public boolean isOwnCallingProcess() {
        return Binder.getCallingUid() == Process.myUid() && Binder.getCallingPid() == Process.myPid();
    }

    @Override // android.content.ContentProvider
    public final boolean isTemporary() {
        ensureInitializedAndEnforceReadOnlyPermissions();
        return super.isTemporary();
    }

    public boolean onCheckReadOnlyPermissions() {
        getReadOnlyFbPermission();
        throw null;
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        logUsage("query");
        ensureInitializedAndEnforceReadOnlyPermissions();
        throw AnonymousClass00.A0B("doQuery");
    }
}
