package com.oculus.a.b;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Log;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public final class d {

    /* renamed from: a, reason: collision with root package name */
    private final Set f78a;
    private final PackageManager b;

    public static class a {

        /* renamed from: a, reason: collision with root package name */
        private final boolean f79a;
        private final Signature b;
        private final e c;
        private final Set d;

        private a(boolean z, Signature signature, e eVar, Set set) {
            this.f79a = z;
            this.b = signature;
            this.d = Collections.unmodifiableSet(set);
            this.c = eVar;
        }

        public static a a(Signature signature, e eVar, Set set) {
            return new a(true, signature, eVar, set);
        }

        public static a b(Signature signature, e eVar, Set set) {
            return new a(false, signature, eVar, set);
        }

        public final boolean a() {
            return this.f79a;
        }

        public final String toString() {
            return "SigCertInfo(isTrusted=" + this.f79a + ", packageNames=[" + String.join(",", this.d) + "], fingerprint sha1=" + this.c.a() + ", fingerprint sha256=" + this.c.b() + ", signature=" + this.b.toCharsString() + ")";
        }
    }

    public d(PackageManager packageManager, Set set) {
        this.f78a = set;
        this.b = packageManager;
    }

    private Signature a(Set set) {
        Iterator it = set.iterator();
        Signature signature = null;
        while (it.hasNext()) {
            String str = (String) it.next();
            try {
                PackageInfo packageInfo = this.b.getPackageInfo(str, 64);
                if (!str.equals(packageInfo.packageName)) {
                    throw new SecurityException("Package name mismatch: expected=" + str + ", was=" + packageInfo.packageName);
                }
                if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
                    throw new SecurityException("Signatures are missing: " + str);
                }
                if (packageInfo.signatures.length > 1) {
                    throw new SecurityException("Multiple signatures not supported: " + str);
                }
                Signature signature2 = packageInfo.signatures[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException("Uid " + set + " has inconsistent signatures across packages.");
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException("Name not found: " + str);
            }
        }
        if (signature != null) {
            return signature;
        }
        throw new SecurityException("No uid signature.");
    }

    public final a a(int i) {
        HashSet hashSet = new HashSet();
        String[] packagesForUid = this.b.getPackagesForUid(i);
        if (packagesForUid == null) {
            Log.e("PanelVerifier", String.format("getUidPackageNames(%d): no packages associated with uid", Integer.valueOf(i)));
        } else {
            hashSet.addAll(Arrays.asList(packagesForUid));
        }
        Set unmodifiableSet = Collections.unmodifiableSet(hashSet);
        Signature a2 = a(unmodifiableSet);
        e a3 = e.a(a2);
        return this.f78a.contains(a3) ? a.a(a2, a3, unmodifiableSet) : a.b(a2, a3, unmodifiableSet);
    }
}
