package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppIdentityRegistry {
    public abstract VersionedAppIdentity getAppIdentityForPackage(String str);

    AppIdentityRegistry() {
    }

    public static final class VersionedAppIdentity {
        private final AppIdentity identity;
        volatile int version;

        VersionedAppIdentity(int i, AppIdentity appIdentity) {
            if (i == 0) {
                throw new IllegalArgumentException();
            }
            this.version = i;
            this.identity = appIdentity;
        }

        public AppIdentity getIdentity() {
            return this.identity;
        }
    }
}
