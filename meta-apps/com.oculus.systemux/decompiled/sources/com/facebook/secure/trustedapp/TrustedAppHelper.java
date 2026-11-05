package com.facebook.secure.trustedapp;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.signatures.AllFamilyPackageNames;
import com.facebook.secure.trustedapp.signatures.AllFamilyTrustedSignatures;
import com.facebook.secure.trustedapp.signatures.AppSignatureHash;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TrustedAppHelper {
    public static TrustedApp createAllFBFamilyTrustedApp() {
        return new TrustedApp(createTrustedPackages(AllFamilyTrustedSignatures.ALL_FAMILY_PROD, AllFamilyPackageNames.ALL_FAMILY_PACKAGE_NAMES));
    }

    public static TrustedApp createTrustedApp(Set<AppSignatureHash> set) {
        return new TrustedApp(createTrustedPackagesWithAnyPackage(set));
    }

    private static Map<AppSignatureHash, Set<String>> createTrustedPackagesWithAnyPackage(Set<AppSignatureHash> set) {
        HashMap map = new HashMap();
        Iterator<AppSignatureHash> it = set.iterator();
        while (it.hasNext()) {
            map.put(it.next(), Collections.unmodifiableSet(new HashSet(Collections.singletonList("*|all_packages|*"))));
        }
        return Collections.unmodifiableMap(map);
    }

    private static Map<AppSignatureHash, Set<String>> createTrustedPackages(Set<AppSignatureHash> set, Set<String> set2) {
        HashMap map = new HashMap();
        Iterator<AppSignatureHash> it = set.iterator();
        while (it.hasNext()) {
            map.put(it.next(), Collections.unmodifiableSet(set2));
        }
        return Collections.unmodifiableMap(map);
    }
}
