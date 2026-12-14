package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppIdentityRegistry {
    public abstract VersionedAppIdentity getAppIdentityForPackage(String str);

    abstract VersionedAppIdentity getAppIdentityForUid(int i);

    AppIdentityRegistry() {
    }

    public final VersionedAppIdentity getAppIdentityForUid(BinderIdentity identity) {
        return getAppIdentityForUid(identity.getUid());
    }

    public static final class VersionedAppIdentity {
        private final AppIdentity identity;
        volatile int version;

        VersionedAppIdentity(int version, AppIdentity identity) {
            if (version == 0) {
                throw new IllegalArgumentException();
            }
            this.version = version;
            this.identity = identity;
        }

        int getVersion() {
            return this.version;
        }

        public AppIdentity getIdentity() {
            return this.identity;
        }
    }
}
