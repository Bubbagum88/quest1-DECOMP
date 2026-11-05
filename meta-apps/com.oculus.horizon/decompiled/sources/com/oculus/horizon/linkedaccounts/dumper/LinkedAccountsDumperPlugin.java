package com.oculus.horizon.linkedaccounts.dumper;

import android.annotation.SuppressLint;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.linkedaccounts.LinkedAccountsManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@SuppressLint({"CatchGeneralException"})
/* loaded from: classes2.dex */
public class LinkedAccountsDumperPlugin {
    public static final String COMMAND_DELETE = "delete";
    public static final String COMMAND_INSERT = "insert";
    public static final String COMMAND_QUERY = "query";
    public static final String NAME = "linkedaccounts";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<LinkedAccountsManager> mLinkedAccountsManager = C08530qc.A0G(AnonymousClass123.A4r);

    @Inject
    public LinkedAccountsDumperPlugin(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
