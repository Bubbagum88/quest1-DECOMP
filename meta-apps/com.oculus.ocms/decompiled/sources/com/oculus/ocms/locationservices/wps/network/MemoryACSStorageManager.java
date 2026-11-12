package com.oculus.ocms.locationservices.wps.network;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C1UR;
import kotlin.C1US;
import kotlin.C1aT;

@Dependencies({})
/* loaded from: classes2.dex */
public class MemoryACSStorageManager implements C1aT {
    public final List<C1US> mServerConfigs = new CopyOnWriteArrayList();
    public final Map<String, List<C1UR>> mCachedTokens = AnonymousClass000.A0e();

    @Override // kotlin.C1aT
    public final synchronized void A1x(C1UR c1ur) {
        List<C1UR> list = this.mCachedTokens.get(c1ur.A03);
        if (list != null) {
            list.remove(c1ur);
        }
    }

    @Override // kotlin.C1aT
    @Nullable
    public final synchronized C1UR A2j(String str) {
        C1UR c1ur;
        List<C1UR> list = this.mCachedTokens.get(str);
        c1ur = null;
        if (list != null) {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            for (C1UR c1ur2 : list) {
                if (!c1ur2.A00()) {
                    arrayListA0c.add(c1ur2);
                } else if (c1ur == null) {
                    c1ur = c1ur2;
                }
            }
            Iterator it = arrayListA0c.iterator();
            while (it.hasNext()) {
                list.remove((C1UR) it.next());
            }
        }
        return c1ur;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        r3.mServerConfigs.remove(r1);
     */
    @Override // kotlin.C1aT
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A5k(java.lang.String r4) {
        /*
            r3 = this;
            monitor-enter(r3)
            java.util.List<X.1US> r0 = r3.mServerConfigs     // Catch: java.lang.Throwable -> L22
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Throwable -> L22
        L7:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L20
            java.lang.Object r1 = r2.next()     // Catch: java.lang.Throwable -> L22
            X.1US r1 = (kotlin.C1US) r1     // Catch: java.lang.Throwable -> L22
            java.lang.String r0 = r1.A05     // Catch: java.lang.Throwable -> L22
            boolean r0 = r0.equals(r4)     // Catch: java.lang.Throwable -> L22
            if (r0 == 0) goto L7
            java.util.List<X.1US> r0 = r3.mServerConfigs     // Catch: java.lang.Throwable -> L22
            r0.remove(r1)     // Catch: java.lang.Throwable -> L22
        L20:
            monitor-exit(r3)
            return
        L22:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.locationservices.wps.network.MemoryACSStorageManager.A5k(java.lang.String):void");
    }

    @Override // kotlin.C1aT
    public final synchronized void A6V(C1UR c1ur) {
        Map<String, List<C1UR>> map = this.mCachedTokens;
        String str = c1ur.A03;
        List<C1UR> listA0c = map.get(str);
        if (listA0c == null) {
            listA0c = AnonymousClass000.A0c();
            this.mCachedTokens.put(str, listA0c);
        }
        listA0c.add(c1ur);
    }

    @Override // kotlin.C1aT
    public final synchronized void A6W(C1US c1us) {
        this.mServerConfigs.add(c1us);
    }

    @Override // kotlin.C1aT
    public final List<C1US> A3O() {
        return ImmutableList.A0A(this.mServerConfigs);
    }

    @Inject
    public MemoryACSStorageManager() {
    }
}
