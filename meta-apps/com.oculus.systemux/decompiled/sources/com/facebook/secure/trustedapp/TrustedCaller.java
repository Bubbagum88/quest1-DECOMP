package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class TrustedCaller {

    @Nullable
    private final AppIdentityRegistry mAppIdentityRegistry;
    private final ArrayList<String> mDomains;
    private final long mFlags;
    private final ArrayList<String> mPermissions;

    @Nullable
    private final TrustedApp mTrustedApp;

    public static TrustedCaller createWithFbPermission(String str) {
        return builder().addFbPermission(str).build();
    }

    public static TrustedCallerBuilder builder() {
        return new TrustedCallerBuilder();
    }

    private TrustedCaller(TrustedCallerBuilder trustedCallerBuilder) {
        this.mTrustedApp = trustedCallerBuilder.mTrustedApp;
        this.mDomains = trustedCallerBuilder.mDomains;
        this.mPermissions = trustedCallerBuilder.mPermissions;
        this.mAppIdentityRegistry = trustedCallerBuilder.mAppIdentityRegistry;
        this.mFlags = trustedCallerBuilder.mFlags;
        if (this.mTrustedApp == null && this.mPermissions.isEmpty() && !hasFlag(1L)) {
            throw new IllegalArgumentException("TrustedCaller needs to be configured with at least 1 security check");
        }
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Reporter reporter) {
        return isCallerAppTrusted(context, (Intent) null, reporter);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent) {
        return isCallerAppTrusted(context, intent, null);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        try {
            enforceTrustedCallerApp(context, intent, reporter);
            return true;
        } catch (SecurityException e) {
            if (reporter == null) {
                return false;
            }
            String message = e.getMessage();
            if (message == null) {
                message = "Cannot trust caller";
            }
            reporter.report("TrustedCaller", message, e.getCause());
            return false;
        }
    }

    public void enforceTrustedCallerApp(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        int i;
        if (hasFlag(16L)) {
            i = Integer.MAX_VALUE;
        } else {
            i = hasFlag(8L) ? 86400000 : 60000;
        }
        enforceTrustedCallerApp(context, CallerIdentityUtil.getCallerAppIdentity(context, intent, reporter, i), reporter);
    }

    private AppIdentityRegistry getRegistry(Context context) {
        AppIdentityRegistry appIdentityRegistry = this.mAppIdentityRegistry;
        return appIdentityRegistry != null ? appIdentityRegistry : LiveAppIdentityRegistry.get(context);
    }

    private void enforceTrustedCallerApp(Context context, @Nullable AppIdentity appIdentity, @Nullable Reporter reporter) {
        if (appIdentity == null) {
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        throwIfInvalidDomain(appIdentity);
        boolean z = hasFlag(1L) && context.getPackageName().equals(appIdentity.getPackageName());
        if (z) {
            return;
        }
        boolean zIsDebugSignatureHash = AllFamilyTrustedSignatures.isDebugSignatureHash(getRegistry(context).getAppIdentityForPackage(context.getPackageName()).getIdentity().getSignatureHash());
        throwIfTrustedAppMismatch(appIdentity, zIsDebugSignatureHash);
        throwIfMissingFbPermission(appIdentity, context, reporter, zIsDebugSignatureHash);
        throwIfCallerAppIsNotSameSamePackageAndNoOtherIdentityChecksRan(z);
    }

    protected void throwIfCallerAppIsNotSameSamePackageAndNoOtherIdentityChecksRan(boolean z) {
        if (!z && this.mPermissions.isEmpty() && this.mTrustedApp == null) {
            throw new SecurityException("Calling app is not the same package, and no other identity checks were performed.");
        }
    }

    @VisibleForTesting
    protected void throwIfInvalidDomain(AppIdentity appIdentity) {
        if (!this.mDomains.isEmpty() && !this.mDomains.contains(appIdentity.getDomainName())) {
            throw new SecurityException(String.format("Missing required Caller Domains %s from caller %s", this.mDomains, appIdentity));
        }
    }

    @VisibleForTesting
    protected void throwIfTrustedAppMismatch(AppIdentity appIdentity, boolean z) {
        TrustedApp trustedApp = this.mTrustedApp;
        if (trustedApp != null && !trustedApp.isAppIdentityTrusted(appIdentity, z)) {
            throw new SecurityException(String.format("Caller Identity '%s' is not trusted", appIdentity));
        }
    }

    @VisibleForTesting
    protected void throwIfMissingFbPermission(AppIdentity appIdentity, Context context, @Nullable Reporter reporter, boolean z) {
        List<String> listEmptyList;
        if (this.mPermissions.isEmpty()) {
            return;
        }
        boolean zHasFlag = hasFlag(4L);
        if (z) {
            listEmptyList = FbPermission.getAppFbPermissionsFromManifest(context, appIdentity);
        } else {
            listEmptyList = Collections.emptyList();
        }
        FbPermission fbPermission = reporter != null ? FbPermission.get(reporter) : FbPermission.get();
        Iterator<String> it = this.mPermissions.iterator();
        boolean z2 = false;
        while (it.hasNext()) {
            String next = it.next();
            z2 = (z && listEmptyList.contains(next)) || fbPermission.checkFbPermission(context, appIdentity, next, hasFlag(2L));
            if ((z2 && zHasFlag) || (!z2 && !zHasFlag)) {
                break;
            }
        }
        if (!z2) {
            throw new SecurityException(String.format("Missing at least one required FBPermission %s from caller %s", this.mPermissions, appIdentity));
        }
    }

    private boolean hasFlag(long j) {
        return (j & this.mFlags) != 0;
    }

    public static final class TrustedCallerBuilder {

        @Nullable
        private AppIdentityRegistry mAppIdentityRegistry;

        @Nullable
        private TrustedApp mTrustedApp;
        private long mFlags = 0;
        private ArrayList<String> mDomains = new ArrayList<>();
        private ArrayList<String> mPermissions = new ArrayList<>();
        private Map<AppSignatureHash, Set<String>> mTrustedPackages = new HashMap();

        public TrustedCallerBuilder addFbPermission(String str) {
            if (TextUtils.isEmpty(str)) {
                throw new IllegalArgumentException();
            }
            this.mPermissions.add(str);
            return this;
        }

        public TrustedCallerBuilder setTrustedApp(TrustedApp trustedApp) {
            this.mTrustedApp = trustedApp;
            return this;
        }

        private void throwIfInvalidBuilder() {
            if (this.mTrustedApp != null && !this.mTrustedPackages.isEmpty()) {
                throw new IllegalArgumentException("TrustedCaller needs to be configured with either a TrustedApp or list of trusted packages");
            }
        }

        public TrustedCaller build() {
            throwIfInvalidBuilder();
            if (!this.mTrustedPackages.isEmpty()) {
                this.mTrustedApp = new TrustedApp(this.mTrustedPackages);
            }
            return new TrustedCaller(this);
        }
    }
}
