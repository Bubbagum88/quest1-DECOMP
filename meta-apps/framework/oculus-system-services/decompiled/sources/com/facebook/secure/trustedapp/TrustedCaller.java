package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.Intent;
import android.support.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class TrustedCaller {
    private static final long FLAG_FBPERMISSION_ALLOW_SINGLE_MATCH = 4;
    private static final long FLAG_FBPERMISSION_FAIL_OPEN = 2;
    private static final long FLAG_TRUSTEDAPP_ALLOW_SAME_APP = 1;
    private static final String TAG = "TrustedCaller";
    private final ArrayList<String> mDomains;
    private final long mFlags;
    private final ArrayList<String> mPermissions;

    @Nullable
    private final TrustedApp mTrustedApp;

    public static TrustedCaller createWithFbPermission(String permission) {
        return builder().addFbPermission(permission).build();
    }

    public static TrustedCaller createWithFbPermission(String permission, boolean isFailOpen) {
        TrustedCallerBuilder builder = builder().addFbPermission(permission);
        if (isFailOpen) {
            builder = builder.enableFbPermissionFailOpen();
        }
        return builder.build();
    }

    public static TrustedCallerBuilder builder() {
        return new TrustedCallerBuilder();
    }

    private TrustedCaller(TrustedCallerBuilder builder) {
        if (!builder.mTrustedPackages.isEmpty()) {
            this.mTrustedApp = new TrustedApp(builder.mTrustedPackages);
        } else {
            this.mTrustedApp = null;
        }
        this.mDomains = builder.mDomains;
        this.mPermissions = builder.mPermissions;
        this.mFlags = builder.mFlags;
        if (this.mTrustedApp == null && this.mPermissions.isEmpty()) {
            throw new IllegalArgumentException("TrustedCaller needs to be configured with at least 1 security check");
        }
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent) {
        return isCallerAppTrusted(context, intent, null);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        try {
            enforceTrustedCallerApp(context, intent, reporter);
            return true;
        } catch (SecurityException ex) {
            if (reporter != null) {
                reporter.report(TAG, ex.getMessage(), ex.getCause());
                return false;
            }
            return false;
        }
    }

    public void enforceTrustedCallerApp(Context context, @Nullable Intent intent) {
        enforceTrustedCallerApp(context, intent, null);
    }

    public void enforceTrustedCallerApp(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        AppIdentity callerIdentity = CallerIdentityUtil.getCallerAppIdentity(context, intent, reporter);
        if (callerIdentity == null) {
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        throwIfInvalidDomain(callerIdentity);
        boolean shouldAllowSameApp = hasFlag(1L) && context.getPackageName().equals(callerIdentity.getPackageName());
        if (!shouldAllowSameApp) {
            boolean isCurrentAppSignedWithKnownDebugKey = AllFamilyTrustedSignatures.ALL_FAMILY_DEBUG.contains(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
            throwIfTrustedAppMismatch(callerIdentity, isCurrentAppSignedWithKnownDebugKey);
            throwIfMissingFbPermission(callerIdentity, context, reporter, isCurrentAppSignedWithKnownDebugKey);
        }
    }

    @VisibleForTesting(otherwise = 2)
    protected void throwIfInvalidDomain(AppIdentity callerIdentity) {
        if (!this.mDomains.isEmpty() && !this.mDomains.contains(callerIdentity.getDomainName())) {
            throw new SecurityException(String.format("Missing required Caller Domains %s from caller %s", this.mDomains, callerIdentity));
        }
    }

    @VisibleForTesting(otherwise = 2)
    protected void throwIfTrustedAppMismatch(AppIdentity callerIdentity, boolean isCurrentAppSignedWithKnownDebugKey) {
        TrustedApp trustedApp = this.mTrustedApp;
        if (trustedApp != null && !trustedApp.isAppIdentityTrusted(callerIdentity, isCurrentAppSignedWithKnownDebugKey)) {
            throw new SecurityException(String.format("Caller Identity '%s' is not trusted", callerIdentity));
        }
    }

    @VisibleForTesting(otherwise = 2)
    protected void throwIfMissingFbPermission(AppIdentity callerIdentity, Context context, @Nullable Reporter reporter, boolean isCurrentAppSignedWithKnownDebugKey) {
        List<String> callerDeclaredPermissions;
        if (this.mPermissions.isEmpty()) {
            return;
        }
        boolean callerHasRequiredFbPermissions = false;
        boolean allowSingleMatch = hasFlag(4L);
        if (isCurrentAppSignedWithKnownDebugKey) {
            callerDeclaredPermissions = FbPermission.getAppFbPermissionsFromManifest(context, callerIdentity);
        } else {
            callerDeclaredPermissions = Collections.emptyList();
        }
        FbPermission permissionChecker = reporter != null ? FbPermission.get(reporter) : FbPermission.get();
        Iterator<String> it = this.mPermissions.iterator();
        while (it.hasNext()) {
            String permission = it.next();
            boolean matchOnDebugApp = isCurrentAppSignedWithKnownDebugKey && callerDeclaredPermissions.contains(permission);
            boolean isFailOpen = hasFlag(2L);
            callerHasRequiredFbPermissions = matchOnDebugApp || permissionChecker.checkFbPermission(context, callerIdentity, permission, isFailOpen);
            if ((callerHasRequiredFbPermissions && allowSingleMatch) || (!callerHasRequiredFbPermissions && !allowSingleMatch)) {
                break;
            }
        }
        if (!callerHasRequiredFbPermissions) {
            throw new SecurityException(String.format("Missing at least one required FBPermission %s from caller %s", this.mPermissions, callerIdentity));
        }
    }

    private boolean hasFlag(long flag) {
        return (this.mFlags & flag) != 0;
    }

    public static class TrustedCallerBuilder {
        private long mFlags = 0;
        private ArrayList<String> mDomains = new ArrayList<>();
        private ArrayList<String> mPermissions = new ArrayList<>();
        private Map<AppSignatureHash, Set<String>> mTrustedPackages = new HashMap();

        public TrustedCallerBuilder addDomain(String domain) {
            this.mDomains.add(domain);
            return this;
        }

        public TrustedCallerBuilder addFbPermission(String fbPermission) {
            this.mPermissions.add(fbPermission);
            return this;
        }

        public TrustedCallerBuilder addTrustedPackage(AppSignatureHash signatureHash, String packageName) {
            Set<String> pkgs;
            if (this.mTrustedPackages.containsKey(signatureHash) && (pkgs = this.mTrustedPackages.get(signatureHash)) != null) {
                pkgs.add(packageName);
                return this;
            }
            Set<String> pkgSet = new HashSet<>();
            pkgSet.add(packageName);
            this.mTrustedPackages.put(signatureHash, pkgSet);
            return this;
        }

        public TrustedCallerBuilder addTrustedPackages(AppSignatureHash signatureHash, Set<String> packageNames) {
            Set<String> pkgs;
            if (this.mTrustedPackages.containsKey(signatureHash) && (pkgs = this.mTrustedPackages.get(signatureHash)) != null) {
                pkgs.addAll(packageNames);
                return this;
            }
            this.mTrustedPackages.put(signatureHash, packageNames);
            return this;
        }

        public TrustedCallerBuilder enableFbPermissionFailOpen() {
            this.mFlags |= 2;
            return this;
        }

        public TrustedCallerBuilder allowSingleFbPermissionMatch() {
            this.mFlags |= 4;
            return this;
        }

        public TrustedCallerBuilder enableTrustedAppSamePackage() {
            this.mFlags |= 1;
            return this;
        }

        public TrustedCaller build() {
            return new TrustedCaller(this);
        }
    }
}
