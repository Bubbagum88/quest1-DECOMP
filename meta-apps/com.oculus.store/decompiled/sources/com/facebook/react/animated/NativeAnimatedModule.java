package com.facebook.react.animated;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC37791qS;
import X.AnonymousClass000;
import X.AnonymousClass204;
import X.AnonymousClass206;
import X.AnonymousClass209;
import X.C03580Fe;
import X.C04G;
import X.C12060fs;
import X.C1HA;
import X.C1VU;
import X.C20A;
import X.C20M;
import X.C20P;
import X.C22X;
import X.C25201Hm;
import X.C2fR;
import X.C41871za;
import X.C41881zc;
import X.C41891zd;
import X.C41991zq;
import X.C423021h;
import X.C52182fP;
import X.C52192fQ;
import X.C52202fS;
import X.EnumC42011zs;
import X.InterfaceC25191Hl;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.module.annotations.ReactModule;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicReference;

@ReactModule(name = "NativeAnimatedModule")
/* loaded from: classes.dex */
public final class NativeAnimatedModule extends AbstractC37791qS implements InterfaceC25191Hl, C22X {
    public boolean A00;
    public boolean A01;
    public boolean A02;
    public final C41991zq A03;
    public final C41991zq A04;
    public final C41881zc A05;
    public final C423021h A06;
    public final AtomicReference<C41871za> A07;
    public volatile long A08;
    public volatile long A09;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NativeAnimatedModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C423021h c423021h = C423021h.A05;
        if (c423021h == null) {
            throw new IllegalStateException("ReactChoreographer needs to be initialized.");
        }
        this.A06 = c423021h;
        this.A03 = new C41991zq(this);
        this.A04 = new C41991zq(this);
        this.A07 = new AtomicReference<>();
        this.A05 = new C41881zc(this, abstractC05910Op);
    }

    private final void A00() {
        AbstractC05910Op abstractC05910OpA0L;
        FabricUIManager fabricUIManagerA03;
        FabricUIManager fabricUIManagerA032;
        C41871za c41871zaA0M = A0M();
        if (c41871zaA0M == null) {
            ReactSoftExceptionLogger.A00("NativeAnimatedModule", new RuntimeException("initializeLifecycleEventListenersForViewTag could not get NativeAnimatedNodesManager"));
        } else if (!c41871zaA0M.A00 && (fabricUIManagerA032 = C1HA.A03(c41871zaA0M.A06)) != null) {
            fabricUIManagerA032.mEventDispatcher.A1j(c41871zaA0M);
            c41871zaA0M.A00 = true;
        }
        if (this.A02 || (abstractC05910OpA0L = A0L()) == null || (fabricUIManagerA03 = C1HA.A03(abstractC05910OpA0L)) == null) {
            return;
        }
        fabricUIManagerA03.addUIManagerEventListener(this);
        this.A02 = true;
    }

    private final void A01(C20A c20a) {
        c20a.A00 = this.A08;
        this.A03.A01.add(c20a);
    }

    public final C41871za A0M() {
        AbstractC05910Op abstractC05910OpA0L;
        AtomicReference<C41871za> atomicReference = this.A07;
        if (atomicReference.get() == null && (abstractC05910OpA0L = A0L()) != null) {
            C04G.A00(null, new C41871za(abstractC05910OpA0L), atomicReference);
        }
        return atomicReference.get();
    }

    @Override // X.C22X
    public final void A3u(FabricUIManager fabricUIManager) {
        long j = this.A08 - 1;
        if (!this.A01) {
            this.A09++;
            if (this.A09 - this.A08 > 2) {
                this.A08 = this.A09;
                j = this.A08;
            }
        }
        this.A04.A00(A0M(), j);
        this.A03.A00(A0M(), j);
    }

    @Override // X.C22X
    public final void A3v(FabricUIManager fabricUIManager) {
    }

    @Override // X.C22X
    public final void A3w() {
        this.A09++;
    }

    @Override // X.C22X
    public final void AOI(FabricUIManager fabricUIManager) {
    }

    @Override // X.AbstractC37791qS
    public final void addAnimatedEventToView(double d, String str, ReadableMap readableMap) {
        C12060fs.A0V(str, readableMap);
        A00();
        A01(new AnonymousClass206(this, readableMap, str, (int) d));
    }

    @Override // X.AbstractC37791qS
    public final void addListener(String str) {
    }

    @Override // X.AbstractC37791qS
    public final void connectAnimatedNodeToView(double d, double d2) {
        A00();
        A01(new C2fR(this, (int) d, (int) d2, 0));
    }

    @Override // X.AbstractC37791qS
    public final void connectAnimatedNodes(double d, double d2) {
        A01(new C2fR(this, (int) d, (int) d2, 1));
    }

    @Override // X.AbstractC37791qS
    public final void createAnimatedNode(double d, ReadableMap readableMap) {
        C12060fs.A0P(readableMap, 1);
        A01(new C52202fS(this, readableMap, (int) d, 0));
    }

    @Override // X.AbstractC37791qS
    public final void disconnectAnimatedNodeFromView(double d, double d2) {
        A01(new C2fR(this, (int) d, (int) d2, 2));
    }

    @Override // X.AbstractC37791qS
    public final void disconnectAnimatedNodes(double d, double d2) {
        A01(new C2fR(this, (int) d, (int) d2, 3));
    }

    @Override // X.AbstractC37791qS
    public final void dropAnimatedNode(double d) {
        A01(new C52182fP(this, (int) d, 0));
    }

    @Override // X.AbstractC37791qS
    public final void extractAnimatedNodeOffset(double d) {
        A01(new C52182fP(this, (int) d, 1));
    }

    @Override // X.AbstractC37791qS
    public final void finishOperationBatch() {
        this.A01 = false;
        this.A08++;
    }

    @Override // X.AbstractC37791qS
    public final void flattenAnimatedNodeOffset(double d) {
        A01(new C52182fP(this, (int) d, 2));
    }

    @Override // X.AbstractC37791qS
    public final void getValue(double d, Callback callback) {
        C12060fs.A0P(callback, 1);
        A01(new C52202fS(this, callback, (int) d, 1));
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void initialize() {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        abstractC05910Op.A0C(this);
        abstractC05910Op.A04().A00.add(new WeakReference(this));
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C25201Hm c25201HmA04 = abstractC05910Op.A04();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        CopyOnWriteArrayList copyOnWriteArrayList = c25201HmA04.A00;
        Iterator it = copyOnWriteArrayList.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            Reference reference = (Reference) it.next();
            Object obj = reference.get();
            if (obj == null || obj.equals(this)) {
                arrayListA0t.add(reference);
            }
        }
        copyOnWriteArrayList.removeAll(arrayListA0t);
        abstractC05910Op.A0D(this);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        this.A06.A03(this.A05, EnumC42011zs.A04);
        this.A00 = false;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        this.A06.A03(this.A05, EnumC42011zs.A04);
        this.A00 = false;
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        if (this.A00) {
            return;
        }
        this.A06.A02(this.A05, EnumC42011zs.A04);
        this.A00 = true;
    }

    @Override // X.AbstractC37791qS
    public final void queueAndExecuteBatchedOperations(ReadableArray readableArray) {
        C12060fs.A0P(readableArray, 0);
        int size = readableArray.size();
        int i = 0;
        while (i < size) {
            int i2 = i + 1;
            int i3 = readableArray.getInt(i);
            Integer[] numArrA00 = C20M.A00;
            if (numArrA00 == null) {
                numArrA00 = C1VU.A00(21);
            }
            if (C20M.A00 == null) {
                C20M.A00 = numArrA00;
            }
            switch (numArrA00[i3 - 1].intValue()) {
                case 0:
                case 1:
                case 5:
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                case 9:
                case 10:
                case 14:
                    i += 3;
                    continue;
                case 2:
                case 3:
                case 4:
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                case 11:
                case 12:
                case 15:
                case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                case 19:
                case 20:
                    i += 2;
                    continue;
                case 7:
                case 18:
                    break;
                case 13:
                    int i4 = i + 2;
                    i += 3;
                    readableArray.getInt(i4);
                    A00();
                    continue;
                case 17:
                    readableArray.getInt(i2);
                    A00();
                    break;
                default:
                    throw new C03580Fe();
            }
            i += 4;
        }
        startOperationBatch();
        C41891zd c41891zd = new C41891zd(this, readableArray, size);
        ((C20A) c41891zd).A00 = -1L;
        this.A03.A01.add(c41891zd);
        finishOperationBatch();
    }

    @Override // X.AbstractC37791qS
    public final void removeAnimatedEventFromView(double d, String str, double d2) {
        C12060fs.A0P(str, 1);
        A01(new AnonymousClass209(this, str, (int) d, (int) d2));
    }

    @Override // X.AbstractC37791qS
    public final void removeListeners(double d) {
    }

    @Override // X.AbstractC37791qS
    public final void restoreDefaultValues(double d) {
        C52182fP c52182fP = new C52182fP(this, (int) d, 3);
        ((C20A) c52182fP).A00 = this.A08;
        this.A04.A01.add(c52182fP);
    }

    @Override // X.AbstractC37791qS
    public final void setAnimatedNodeOffset(double d, double d2) {
        A01(new C52192fQ(this, d2, (int) d, 0));
    }

    @Override // X.AbstractC37791qS
    public final void setAnimatedNodeValue(double d, double d2) {
        A01(new C52192fQ(this, d2, (int) d, 1));
    }

    @Override // X.AbstractC37791qS
    public final void startAnimatingNode(double d, double d2, ReadableMap readableMap, Callback callback) {
        C12060fs.A0R(readableMap, 2, callback);
        AnonymousClass204 anonymousClass204 = new AnonymousClass204(this, callback, readableMap, (int) d, (int) d2);
        ((C20A) anonymousClass204).A00 = -1L;
        this.A03.A01.add(anonymousClass204);
    }

    @Override // X.AbstractC37791qS
    public final void startListeningToAnimatedNodeValue(double d) {
        final int i = (int) d;
        A01(new C52202fS(this, new C20P() { // from class: X.1zm
            @Override // X.C20P
            public final void AHx(double d2, double d3) {
                int i2 = i;
                WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                writableNativeMapA0Q.putInt("tag", i2);
                writableNativeMapA0Q.putDouble("value", d2);
                writableNativeMapA0Q.putDouble("offset", d3);
                AbstractC05910Op abstractC05910OpA0L = this.A01.A0L();
                if (abstractC05910OpA0L != null) {
                    abstractC05910OpA0L.A0G("onAnimatedValueUpdate", writableNativeMapA0Q);
                }
            }
        }, i, 2));
    }

    @Override // X.AbstractC37791qS
    public final void startOperationBatch() {
        this.A01 = true;
        this.A08++;
    }

    @Override // X.AbstractC37791qS
    public final void stopAnimation(double d) {
        A01(new C52182fP(this, (int) d, 4));
    }

    @Override // X.AbstractC37791qS
    public final void stopListeningToAnimatedNodeValue(double d) {
        A01(new C52182fP(this, (int) d, 5));
    }

    @Override // X.AbstractC37791qS
    public final void updateAnimatedNodeConfig(double d, ReadableMap readableMap) {
        C12060fs.A0P(readableMap, 1);
        A01(new C52202fS(this, readableMap, (int) d, 3));
    }
}
