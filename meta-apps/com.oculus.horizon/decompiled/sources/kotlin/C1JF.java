package kotlin;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSetMultimap;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1JF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JF {
    public final PackageManager A00;
    public final ImmutableSet<Signature> A01;
    public final ImmutableSetMultimap<Signature, String> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0cy<Landroid/content/pm/Signature;Ljava/lang/String;>;Landroid/content/pm/PackageManager;)V */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00ec  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1JF(android.content.pm.PackageManager r8, kotlin.InterfaceC03740cy r9) {
        /*
            r7 = this;
            r7.<init>()
            X.07k r5 = new X.07k
            r5.<init>()
            com.google.common.collect.CompactHashMap r4 = new com.google.common.collect.CompactHashMap
            r4.<init>()
            java.util.Set r0 = r9.keySet()
            java.util.Iterator r6 = r0.iterator()
        L15:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto L7d
            java.lang.Object r3 = r6.next()
            java.lang.String r0 = "*|all_packages|*"
            boolean r0 = r9.A1o(r3, r0)
            if (r0 == 0) goto L2b
            r5.A03(r3)
            goto L15
        L2b:
            java.util.Collection r0 = r9.A2W(r3)
            if (r3 == 0) goto L6e
            java.lang.Object r1 = r4.get(r3)
            java.util.Collection r1 = (java.util.Collection) r1
            java.util.Iterator r2 = r0.iterator()
            if (r1 != 0) goto L5d
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L15
            com.google.common.collect.CompactHashSet r1 = new com.google.common.collect.CompactHashSet
            r1.<init>()
        L48:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L59
            java.lang.Object r0 = r2.next()
            kotlin.C04550ex.A01(r3, r0)
            r1.add(r0)
            goto L48
        L59:
            r4.put(r3, r1)
            goto L15
        L5d:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L15
            java.lang.Object r0 = r2.next()
            kotlin.C04550ex.A01(r3, r0)
            r1.add(r0)
            goto L5d
        L6e:
            java.lang.String r1 = "null key in entry: null="
            java.lang.String r0 = kotlin.C04040dk.A00(r0)
            java.lang.String r0 = kotlin.C003303x.A02(r1, r0)
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        L7d:
            com.google.common.collect.ImmutableSet r0 = r5.build()
            r7.A01 = r0
            java.util.Set r1 = r4.entrySet()
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L94
            com.google.common.collect.EmptyImmutableSetMultimap r1 = com.google.common.collect.EmptyImmutableSetMultimap.A00
        L8f:
            r7.A02 = r1
            r7.A00 = r8
            return
        L94:
            int r0 = r1.size()
            int r0 = r0 << 1
            java.lang.Object[] r5 = new java.lang.Object[r0]
            r2 = 0
            java.util.Iterator r6 = r1.iterator()
        La1:
            boolean r0 = r6.hasNext()
            if (r0 == 0) goto Lf6
            java.util.Map$Entry r0 = kotlin.AnonymousClass000.A0p(r6)
            java.lang.Object r4 = r0.getKey()
            java.lang.Object r1 = r0.getValue()
            java.util.Collection r1 = (java.util.Collection) r1
            boolean r0 = r1 instanceof com.google.common.collect.ImmutableSet
            if (r0 == 0) goto Lec
            boolean r0 = r1 instanceof java.util.SortedSet
            if (r0 != 0) goto Lec
            r3 = r1
            com.google.common.collect.ImmutableSet r3 = (com.google.common.collect.ImmutableSet) r3
            boolean r0 = r3.A0F()
            if (r0 != 0) goto Lec
        Lc6:
            boolean r0 = r3.isEmpty()
            if (r0 != 0) goto La1
            int r0 = r2 + 1
            int r1 = r0 << 1
            int r0 = r5.length
            if (r1 <= r0) goto Le3
            int r0 = kotlin.C08520qb.A00(r0)
            if (r0 >= r1) goto Ldf
            int r0 = r1 + (-1)
            int r0 = kotlin.C08520qb.A01(r0)
        Ldf:
            java.lang.Object[] r5 = java.util.Arrays.copyOf(r5, r0)
        Le3:
            kotlin.C08520qb.A1T(r4, r3, r5, r2)
            int r2 = r2 + 1
            r3.size()
            goto La1
        Lec:
            java.lang.Object[] r1 = r1.toArray()
            int r0 = r1.length
            com.google.common.collect.ImmutableSet r3 = com.google.common.collect.ImmutableSet.A04(r1, r0)
            goto Lc6
        Lf6:
            com.google.common.collect.RegularImmutableMap r0 = com.google.common.collect.RegularImmutableMap.A00(r5, r2)
            com.google.common.collect.ImmutableSetMultimap r1 = new com.google.common.collect.ImmutableSetMultimap
            r1.<init>(r0)
            goto L8f
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1JF.<init>(android.content.pm.PackageManager, X.0cy):void");
    }

    public static final C1JI A00(C1JF c1jf) throws PackageManager.NameNotFoundException {
        boolean z;
        int length;
        if (Binder.getCallingPid() == Process.myPid()) {
            throw AnonymousClass000.A0J("This method should be called on behalf of an IPC transaction from binder thread.");
        }
        int callingUid = Binder.getCallingUid();
        Binder.getCallingPid();
        PackageManager packageManager = c1jf.A00;
        String[] packagesForUid = packageManager.getPackagesForUid(callingUid);
        if (packagesForUid == null || packagesForUid.length == 0) {
            throw new SecurityException(C003303x.A00(callingUid, "No packages associated with uid: "));
        }
        ImmutableSet immutableSetA03 = ImmutableSet.A03(packagesForUid);
        Iterator<E> it = immutableSetA03.iterator();
        Signature signature = null;
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(strA0Z, 64);
                String str = packageInfo.packageName;
                if (!strA0Z.equals(str)) {
                    throw new SecurityException(C003303x.A0B("Package name mismatch: expected=", strA0Z, ", was=", str));
                }
                Signature[] signatureArr = packageInfo.signatures;
                if (signatureArr == null || (length = signatureArr.length) == 0) {
                    throw new SecurityException(C003303x.A02("Signatures are missing: ", strA0Z));
                }
                if (length > 1) {
                    throw new SecurityException(C003303x.A02("Multiple signatures not supported: ", strA0Z));
                }
                Signature signature2 = signatureArr[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException(AnonymousClass000.A0U(" has inconsistent signatures across packages.", AnonymousClass000.A0d(immutableSetA03, "Uid ")));
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException(C003303x.A02("Name not found: ", strA0Z));
            }
        }
        if (signature == null) {
            throw new SecurityException("No uid signature.");
        }
        if (c1jf.A01.contains(signature)) {
            z = true;
        } else {
            ImmutableSet<String> immutableSetA2W = c1jf.A02.A2W(signature);
            Preconditions.checkNotNull(immutableSetA03, "set1");
            Preconditions.checkNotNull(immutableSetA2W, "set2");
            C0LG c0lg = new C0LG(immutableSetA03, immutableSetA2W);
            z = false;
            if (!c0lg.isEmpty()) {
                return new C1JI(signature, c0lg, callingUid, true);
            }
        }
        return new C1JI(signature, immutableSetA03, callingUid, z);
    }
}
