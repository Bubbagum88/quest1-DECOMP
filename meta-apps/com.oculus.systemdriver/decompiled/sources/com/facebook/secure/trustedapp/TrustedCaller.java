package com.facebook.secure.trustedapp;

import android.content.Context;
import android.content.Intent;
import android.os.Message;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.ArrayList;
import java.util.Collection;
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
    private static final long FLAG_CALLERIDENTITY_ALLOW_LONG_TTL = 8;
    private static final long FLAG_CALLERIDENTITY_DISABLE_TTL = 16;
    private static final long FLAG_FBPERMISSION_ALLOW_SINGLE_MATCH = 4;
    private static final long FLAG_FBPERMISSION_FAIL_OPEN = 2;
    private static final long FLAG_TRUSTEDAPP_ALLOW_SAME_APP = 1;
    private static final String TAG = "TrustedCaller";

    @Nullable
    private final AppIdentityRegistry mAppIdentityRegistry;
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
        this.mTrustedApp = builder.mTrustedApp;
        this.mDomains = builder.mDomains;
        this.mPermissions = builder.mPermissions;
        this.mAppIdentityRegistry = builder.mAppIdentityRegistry;
        this.mFlags = builder.mFlags;
        if (this.mTrustedApp == null && this.mPermissions.isEmpty() && !hasFlag(FLAG_TRUSTEDAPP_ALLOW_SAME_APP)) {
            throw new IllegalArgumentException("TrustedCaller needs to be configured with at least 1 security check");
        }
    }

    public boolean isCallerAppTrusted(Context context) {
        return isCallerAppTrusted(context, (Reporter) null);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Reporter reporter) {
        return isCallerAppTrusted(context, (Intent) null, reporter);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent) {
        return isCallerAppTrusted(context, intent, (Reporter) null);
    }

    public boolean isCallerAppTrusted(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        try {
            enforceTrustedCallerApp(context, intent, reporter);
            return true;
        } catch (SecurityException ex) {
            if (reporter != null) {
                String msg = ex.getMessage();
                if (msg == null) {
                    msg = "Cannot trust caller";
                }
                reporter.report(TAG, msg, ex.getCause());
                return false;
            }
            return false;
        }
    }

    public boolean isCallerAppTrusted(Context context, Message message) {
        return isCallerAppTrusted(context, message, (Reporter) null);
    }

    public boolean isCallerAppTrusted(Context context, Message message, @Nullable Reporter reporter) {
        try {
            enforceTrustedCallerApp(context, message, reporter);
            return true;
        } catch (SecurityException ex) {
            if (reporter != null) {
                reporter.report(TAG, ex.getMessage(), ex.getCause());
                return false;
            }
            return false;
        }
    }

    public void enforceTrustedCallerApp(Context context) {
        enforceTrustedCallerApp(context, (Reporter) null);
    }

    public void enforceTrustedCallerApp(Context context, @Nullable Reporter reporter) {
        enforceTrustedCallerApp(context, (Intent) null, reporter);
    }

    public void enforceTrustedCallerApp(Context context, Intent intent) {
        enforceTrustedCallerApp(context, intent, (Reporter) null);
    }

    public void enforceTrustedCallerApp(Context context, @Nullable Intent intent, @Nullable Reporter reporter) {
        int timeout = 60000;
        if (hasFlag(FLAG_CALLERIDENTITY_DISABLE_TTL)) {
            timeout = Integer.MAX_VALUE;
        } else if (hasFlag(FLAG_CALLERIDENTITY_ALLOW_LONG_TTL)) {
            timeout = 86400000;
        }
        AppIdentity callerIdentity = CallerIdentityUtil.getCallerAppIdentity(context, intent, reporter, timeout);
        enforceTrustedCallerApp(context, callerIdentity, reporter);
    }

    public void enforceTrustedCallerApp(Context context, Message message) {
        enforceTrustedCallerApp(context, message, (Reporter) null);
    }

    public void enforceTrustedCallerApp(Context context, Message message, @Nullable Reporter reporter) {
        AppIdentity callerIdentity = CallerIdentityUtil.getCallerAppIdentity(context, message, reporter);
        enforceTrustedCallerApp(context, callerIdentity, reporter);
    }

    public void enforceTrustedCallerApp(Context context, BinderIdentity binderIdentity, @Nullable Reporter reporter) {
        AppIdentity callerIdentity = getRegistry(context).getAppIdentityForUid(binderIdentity).getIdentity();
        enforceTrustedCallerApp(context, callerIdentity, reporter);
    }

    private AppIdentityRegistry getRegistry(Context context) {
        AppIdentityRegistry appIdentityRegistry = this.mAppIdentityRegistry;
        if (appIdentityRegistry != null) {
            return appIdentityRegistry;
        }
        return LiveAppIdentityRegistry.get(context);
    }

    private void enforceTrustedCallerApp(Context context, @Nullable AppIdentity callerIdentity, @Nullable Reporter reporter) {
        if (callerIdentity == null) {
            throw new SecurityException("Invalid Caller Identity (null)");
        }
        throwIfInvalidDomain(callerIdentity);
        boolean shouldAllowSameApp = hasFlag(FLAG_TRUSTEDAPP_ALLOW_SAME_APP) && context.getPackageName().equals(callerIdentity.getPackageName());
        if (!shouldAllowSameApp) {
            AppIdentity ourIdentity = getRegistry(context).getAppIdentityForPackage(context.getPackageName()).getIdentity();
            boolean isCurrentAppSignedWithKnownDebugKey = AllFamilyTrustedSignatures.isDebugSignatureHash(ourIdentity.getSignatureHash());
            throwIfTrustedAppMismatch(callerIdentity, isCurrentAppSignedWithKnownDebugKey);
            throwIfMissingFbPermission(callerIdentity, context, reporter, isCurrentAppSignedWithKnownDebugKey);
            throwIfCallerAppIsNotSameSamePackageAndNoOtherIdentityChecksRan(shouldAllowSameApp);
        }
    }

    protected void throwIfCallerAppIsNotSameSamePackageAndNoOtherIdentityChecksRan(boolean shouldAllowSameApp) {
        if (!shouldAllowSameApp && this.mPermissions.isEmpty() && this.mTrustedApp == null) {
            throw new SecurityException("Calling app is not the same package, and no other identity checks were performed.");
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
        boolean allowSingleMatch = hasFlag(FLAG_FBPERMISSION_ALLOW_SINGLE_MATCH);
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
            boolean isFailOpen = hasFlag(FLAG_FBPERMISSION_FAIL_OPEN);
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

    public static final class TrustedCallerBuilder {

        @Nullable
        private AppIdentityRegistry mAppIdentityRegistry;

        @Nullable
        private TrustedApp mTrustedApp;
        private long mFlags = 0;
        private ArrayList<String> mDomains = new ArrayList<>();
        private ArrayList<String> mPermissions = new ArrayList<>();
        private Map<AppSignatureHash, Set<String>> mTrustedPackages = new HashMap();

        public TrustedCallerBuilder addDomain(String domain) {
            if (TextUtils.isEmpty(domain)) {
                throw new IllegalArgumentException();
            }
            this.mDomains.add(domain);
            return this;
        }

        public TrustedCallerBuilder addDomains(Collection<String> domains) {
            this.mDomains.addAll(domains);
            return this;
        }

        public TrustedCallerBuilder addFbPermission(String fbPermission) {
            if (TextUtils.isEmpty(fbPermission)) {
                throw new IllegalArgumentException();
            }
            this.mPermissions.add(fbPermission);
            return this;
        }

        public TrustedCallerBuilder addFbPermissions(Collection<String> fbPermissions) {
            if (fbPermissions == null || fbPermissions.isEmpty()) {
                throw new IllegalArgumentException();
            }
            for (String perm : fbPermissions) {
                addFbPermission(perm);
            }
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

        public TrustedCallerBuilder setTrustedApp(TrustedApp trustedApp) {
            this.mTrustedApp = trustedApp;
            return this;
        }

        public TrustedCallerBuilder enableFbPermissionFailOpen() {
            this.mFlags |= TrustedCaller.FLAG_FBPERMISSION_FAIL_OPEN;
            return this;
        }

        public TrustedCallerBuilder allowSingleFbPermissionMatch() {
            this.mFlags |= TrustedCaller.FLAG_FBPERMISSION_ALLOW_SINGLE_MATCH;
            return this;
        }

        public TrustedCallerBuilder enableTrustedAppSamePackage() {
            this.mFlags |= TrustedCaller.FLAG_TRUSTEDAPP_ALLOW_SAME_APP;
            return this;
        }

        public TrustedCallerBuilder withTrustedAppSameKey(Context context) {
            Set<AppSignatureHash> identitySignatureHashes = new HashSet<>();
            identitySignatureHashes.add(AppVerifier.getSignatureFromPackageName(context, context.getPackageName()));
            return setTrustedApp(TrustedAppHelper.createTrustedApp(Collections.unmodifiableSet(identitySignatureHashes)));
        }

        public TrustedCallerBuilder withAppIdentityRegistry_EXPERIMENTAL(AppIdentityRegistry registry) {
            this.mAppIdentityRegistry = registry;
            return this;
        }

        public TrustedCallerBuilder allowCallerIdentityLongTTL_UNSAFE() {
            this.mFlags |= TrustedCaller.FLAG_CALLERIDENTITY_ALLOW_LONG_TTL;
            return this;
        }

        public TrustedCallerBuilder disableTTLCheckCompletely_UNSAFE() {
            this.mFlags |= TrustedCaller.FLAG_CALLERIDENTITY_DISABLE_TTL;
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
