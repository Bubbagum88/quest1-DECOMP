package kotlin;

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
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.Systrace;
import com.oculus.content.PermissionChecks;
import java.io.FileNotFoundException;
import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@SuppressLint({"ContentProviderUse", "BadSuperClassContentProvider.SecureContentProvider", "ReflectionMethodUse"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.599, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class AnonymousClass599 extends ContentProvider {
    public final AtomicBoolean mInitialized = new AtomicBoolean();

    @Nullable
    public final AnonymousClass597 mAppIdentity = new AnonymousClass597(this);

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

    @Nullable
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

    public boolean onCheckPermissions() {
        return false;
    }

    public void onInitialize() {
    }

    private void beginTraceSection(String str) {
        if (Systrace.A04(512L)) {
            Systrace.A01(512L, C03K.A0C(AnonymousClass001.A0T(this), ".", str));
        }
    }

    @Override // android.content.ContentProvider
    public final ContentProviderResult[] applyBatch(ArrayList<ContentProviderOperation> arrayList) throws OperationApplicationException {
        beginTraceSection("applyBatch");
        logUsage("applyBatch");
        try {
            ensureInitializedAndEnforcePermissions();
            return super.applyBatch(arrayList);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final int bulkInsert(Uri uri, ContentValues[] contentValuesArr) {
        beginTraceSection("bulkInsert");
        logUsage("bulkInsert");
        try {
            ensureInitializedAndEnforcePermissions();
            return super.bulkInsert(uri, contentValuesArr);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Bundle call(String str, @Nullable String str2, @Nullable Bundle bundle) {
        beginTraceSection("call");
        logUsage("call");
        try {
            ensureInitializedAndEnforcePermissions();
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final int delete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        beginTraceSection("delete");
        logUsage("delete");
        try {
            ensureInitializedAndEnforcePermissions();
            throw AnonymousClass001.A0O("doDelete");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Nullable
    @TargetApi(16)
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        throw AnonymousClass001.A0O("doQuery");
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

    @Override // android.content.ContentProvider
    @Nullable
    public final String[] getStreamTypes(Uri uri, String str) {
        beginTraceSection("getStreamTypes");
        logUsage("getStreamTypes");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return null;
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final String getType(Uri uri) {
        beginTraceSection("getType");
        logUsage("getType");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            throw AnonymousClass001.A0O("doGetType");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Uri insert(Uri uri, @Nullable ContentValues contentValues) {
        beginTraceSection("insert");
        logUsage("insert");
        try {
            ensureInitializedAndEnforcePermissions();
            throw AnonymousClass001.A0O("doInsert");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final boolean isTemporary() {
        beginTraceSection("isTemporary");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return super.isTemporary();
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        beginTraceSection("onConfigurationChanged");
        try {
            if (this.mInitialized.get()) {
                super.onConfigurationChanged(configuration);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    public final boolean onCreate() {
        beginTraceSection("onCreate");
        Systrace.A00(512L);
        return true;
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks
    public final void onLowMemory() {
        beginTraceSection("onLowMemory");
        try {
            if (this.mInitialized.get()) {
                super.onLowMemory();
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        beginTraceSection("onTrimMemory");
        try {
            if (this.mInitialized.get()) {
                super.onTrimMemory(i);
            }
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openAssetFile(Uri uri, String str) throws FileNotFoundException {
        beginTraceSection("openAssetFile");
        logUsage("openAssetFile");
        try {
            ensureInitializedAndEnforceOpenFilePermissions(str);
            return super.openAssetFile(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final ParcelFileDescriptor openFile(Uri uri, String str) throws FileNotFoundException {
        beginTraceSection("openFile");
        logUsage("openFile");
        try {
            ensureInitializedAndEnforceOpenFilePermissions(str);
            return super.openFile(uri, str);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final AssetFileDescriptor openTypedAssetFile(Uri uri, String str, @Nullable Bundle bundle) throws FileNotFoundException {
        beginTraceSection("openTypedAssetFile");
        logUsage("openTypedAssetFile");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            return super.openTypedAssetFile(uri, str, bundle);
        } finally {
            Systrace.A00(512L);
        }
    }

    @Override // android.content.ContentProvider
    @Nullable
    @TargetApi(16)
    public final Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2, @Nullable CancellationSignal cancellationSignal) {
        beginTraceSection("query");
        logUsage("query");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            throw AnonymousClass001.A0O("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    @Override // android.content.ContentProvider
    public final void shutdown() {
        beginTraceSection("shutdown");
        Systrace.A00(512L);
    }

    @Override // android.content.ContentProvider
    public final int update(Uri uri, @Nullable ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        beginTraceSection("update");
        logUsage("update");
        try {
            ensureInitializedAndEnforcePermissions();
            throw AnonymousClass001.A0O("doUpdate");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }

    private void logUsage(String str) {
        AnonymousClass157 logger = getLogger();
        if (logger != null) {
            if ((logger instanceof C0qy) && ((C0qy) logger).A00.isEmpty()) {
                return;
            }
            Context context = getContext();
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe("%s/%s", context.getPackageName(), AnonymousClass001.A0U(this));
            AnonymousClass597 anonymousClass597 = this.mAppIdentity;
            C068915c c068915c = null;
            if (anonymousClass597 != null) {
                try {
                    c068915c = anonymousClass597.A01.A00(new C4j6(), anonymousClass597.A02);
                } catch (Exception e) {
                    C0P1.A05("CallerAppIdentity", "CallerAppIdentity#getCallerAppIdentity failed to get AppIdentity", e);
                }
            } else {
                try {
                    c068915c = C069515y.A00(context, Binder.getCallingUid());
                } catch (SecurityException unused) {
                }
            }
            if (c068915c != null) {
                logger.logUsage(formatStrLocaleSafe, str, c068915c.toString(), c068915c.A00() == null ? "null" : c068915c.A00(), context);
                return;
            }
            logger.logUsage(formatStrLocaleSafe, str, context);
        }
    }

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
        if ((!allowOwnCallingProcess() || !isOwnCallingProcess()) && !onCheckPermissions()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    public final void ensureInitializedAndEnforceReadOnlyPermissions() {
        ensureInitialized();
        if ((!allowOwnCallingProcess() || !isOwnCallingProcess()) && !onCheckReadOnlyPermissions()) {
            throw new SecurityException(PermissionChecks.ACCESS_NOT_ALLOWED_MESSAGE);
        }
    }

    @Nullable
    public AnonymousClass157 getLogger() {
        return AnonymousClass158.A00;
    }

    public boolean isOwnCallingProcess() {
        return Binder.getCallingUid() == Process.myUid() && Binder.getCallingPid() == Process.myPid();
    }

    public boolean onCheckReadOnlyPermissions() {
        return onCheckPermissions();
    }

    @Override // android.content.ContentProvider
    @Nullable
    public final Cursor query(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        beginTraceSection("query");
        logUsage("query");
        try {
            ensureInitializedAndEnforceReadOnlyPermissions();
            throw AnonymousClass001.A0O("doQuery");
        } catch (Throwable th) {
            Systrace.A00(512L);
            throw th;
        }
    }
}
