package kotlin;

import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Binder;
import android.os.Process;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableMultimap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.ImmutableSetMultimap;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class R9 {
    public final PackageManager A00;
    public final ImmutableSet<Signature> A01;
    public final ImmutableSetMultimap<Signature, String> A02;

    /* JADX WARN: Code restructure failed: missing block: B:34:0x00a4, code lost:
    
        if (r1.A0E() == false) goto L28;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/DP<Landroid/content/pm/Signature;Ljava/lang/String;>;Landroid/content/pm/PackageManager;)V */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public R9(android.content.pm.PackageManager r9, kotlin.DP r10) {
        /*
            r8 = this;
            r8.<init>()
            X.83 r5 = new X.83
            r5.<init>()
            X.Cd r4 = new X.Cd
            r4.<init>()
            r0 = r10
            com.google.common.collect.ImmutableMultimap r0 = (com.google.common.collect.ImmutableMultimap) r0
            com.google.common.collect.ImmutableMap<K, ? extends com.google.common.collect.ImmutableCollection<V>> r7 = r0.A00
            com.google.common.collect.ImmutableSet<K> r0 = r7.A01
            if (r0 != 0) goto L2a
            r6 = r7
            com.google.common.collect.RegularImmutableMap r6 = (com.google.common.collect.RegularImmutableMap) r6
            java.lang.Object[] r3 = r6.A01
            int r2 = r6.A00
            r0 = 0
            com.google.common.collect.RegularImmutableMap$KeysOrValuesAsList r1 = new com.google.common.collect.RegularImmutableMap$KeysOrValuesAsList
            r1.<init>(r3, r0, r2)
            com.google.common.collect.RegularImmutableMap$KeySet r0 = new com.google.common.collect.RegularImmutableMap$KeySet
            r0.<init>(r1, r6)
            r7.A01 = r0
        L2a:
            java.util.Iterator r3 = r0.iterator()
        L2e:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L5b
            java.lang.Object r2 = r3.next()
            java.lang.String r1 = "*|all_packages|*"
            r0 = r10
            X.E2 r0 = (kotlin.E2) r0
            com.google.common.collect.ImmutableMultimap r0 = (com.google.common.collect.ImmutableMultimap) r0
            com.google.common.collect.ImmutableMap<K, ? extends com.google.common.collect.ImmutableCollection<V>> r0 = r0.A00
            java.lang.Object r0 = r0.get(r2)
            java.util.Collection r0 = (java.util.Collection) r0
            if (r0 == 0) goto L53
            boolean r0 = r0.contains(r1)
            if (r0 == 0) goto L53
            r5.A00(r2)
            goto L2e
        L53:
            java.util.Collection r0 = r10.A15(r2)
            r4.A03(r0, r2)
            goto L2e
        L5b:
            com.google.common.collect.ImmutableSet r0 = r5.build()
            r8.A01 = r0
            java.util.Map<K, java.util.Collection<V>> r0 = r4.A00
            java.util.Set r1 = r0.entrySet()
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L74
            com.google.common.collect.EmptyImmutableSetMultimap r1 = com.google.common.collect.EmptyImmutableSetMultimap.A00
        L6f:
            r8.A02 = r1
            r8.A00 = r9
            return
        L74:
            int r0 = r1.size()
            com.google.common.collect.ImmutableMap$Builder r5 = new com.google.common.collect.ImmutableMap$Builder
            r5.<init>(r0)
            java.util.Iterator r4 = r1.iterator()
        L81:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lbd
            java.util.Map$Entry r0 = kotlin.AnonymousClass00.A0T(r4)
            java.lang.Object r3 = r0.getKey()
            java.lang.Object r2 = r0.getValue()
            java.util.Collection r2 = (java.util.Collection) r2
            boolean r0 = r2 instanceof com.google.common.collect.ImmutableSet
            if (r0 == 0) goto Lb3
            boolean r0 = r2 instanceof java.util.SortedSet
            if (r0 != 0) goto Lb3
            r1 = r2
            com.google.common.collect.ImmutableSet r1 = (com.google.common.collect.ImmutableSet) r1
            boolean r0 = r1.A0E()
            if (r0 != 0) goto Lb3
        La6:
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L81
            r5.put(r3, r1)
            r1.size()
            goto L81
        Lb3:
            java.lang.Object[] r1 = r2.toArray()
            int r0 = r1.length
            com.google.common.collect.ImmutableSet r1 = com.google.common.collect.ImmutableSet.A04(r1, r0)
            goto La6
        Lbd:
            com.google.common.collect.ImmutableMap r0 = r5.build()
            com.google.common.collect.ImmutableSetMultimap r1 = new com.google.common.collect.ImmutableSetMultimap
            r1.<init>(r0)
            goto L6f
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.R9.<init>(android.content.pm.PackageManager, X.DP):void");
    }

    public final R8 A00() {
        boolean z;
        int length;
        if (Binder.getCallingPid() == Process.myPid()) {
            throw AnonymousClass00.A0A("This method should be called on behalf of an IPC transaction from binder thread.");
        }
        int callingUid = Binder.getCallingUid();
        Binder.getCallingPid();
        PackageManager packageManager = this.A00;
        String[] packagesForUid = packageManager.getPackagesForUid(callingUid);
        if (packagesForUid == null || packagesForUid.length == 0) {
            throw new SecurityException(C0Z.A01("No packages associated with uid: ", callingUid));
        }
        ImmutableSet A03 = ImmutableSet.A03(packagesForUid);
        Iterator<E> it = A03.iterator();
        Signature signature = null;
        while (it.hasNext()) {
            String A0I = AnonymousClass00.A0I(it);
            try {
                PackageInfo packageInfo = packageManager.getPackageInfo(A0I, 64);
                String str = packageInfo.packageName;
                if (!A0I.equals(str)) {
                    throw new SecurityException(C0Z.A05("Package name mismatch: expected=", A0I, ", was=", str));
                }
                Signature[] signatureArr = packageInfo.signatures;
                if (signatureArr == null || (length = signatureArr.length) == 0) {
                    throw new SecurityException(AnonymousClass00.A0G(A0I, AnonymousClass00.A0M("Signatures are missing: ")));
                }
                if (length > 1) {
                    throw new SecurityException(AnonymousClass00.A0G(A0I, AnonymousClass00.A0M("Multiple signatures not supported: ")));
                }
                Signature signature2 = signatureArr[0];
                if (signature == null) {
                    signature = signature2;
                } else if (!signature.equals(signature2)) {
                    throw new SecurityException(AnonymousClass00.A0G(" has inconsistent signatures across packages.", AnonymousClass00.A0L(A03, "Uid ")));
                }
            } catch (PackageManager.NameNotFoundException unused) {
                throw new SecurityException(AnonymousClass00.A0G(A0I, AnonymousClass00.A0M("Name not found: ")));
            }
        }
        if (signature == null) {
            throw new SecurityException("No uid signature.");
        }
        if (this.A01.contains(signature)) {
            z = true;
        } else {
            ImmutableSetMultimap<Signature, String> immutableSetMultimap = this.A02;
            ImmutableCollection<String> immutableCollection = ((ImmutableMultimap) immutableSetMultimap).A00.get(signature);
            ImmutableSet<String> immutableSet = immutableSetMultimap.A00;
            if (immutableCollection == null) {
                immutableCollection = immutableSet;
            }
            ImmutableSet immutableSet2 = (ImmutableSet) immutableCollection;
            Preconditions.checkNotNull(immutableSet2, "set2");
            Bk bk = new Bk(A03, immutableSet2);
            z = false;
            if (!bk.isEmpty()) {
                return new R8(signature, bk, callingUid, true);
            }
        }
        return new R8(signature, A03, callingUid, z);
    }
}
