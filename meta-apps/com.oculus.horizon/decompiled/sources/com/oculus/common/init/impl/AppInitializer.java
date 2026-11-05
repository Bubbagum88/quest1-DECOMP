package com.oculus.common.init.impl;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.init.INeedInit;
import com.oculus.managed.ManagedMode;
import java.util.Set;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AppInitializer {
    public static final String TAG = "AppInitializer";
    public C0Tp _UL_mInjectionContext;
    public final Set<INeedInit> mEnterpriseModeINeedInits;
    public final Set<INeedInit> mHighPriorityINeedInits;
    public final Set<INeedInit> mINeedInits;
    public final InterfaceC04230eN<ManagedMode> mManagedMode = C08530qc.A0G(AnonymousClass123.A5o);

    @Inject
    public AppInitializer(InterfaceC04240eO interfaceC04240eO) {
        this.mHighPriorityINeedInits = (Set) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A4N);
        this.mEnterpriseModeINeedInits = (Set) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A1B);
        this.mINeedInits = (Set) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A1Y);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
