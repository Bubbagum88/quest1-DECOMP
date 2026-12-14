package com.oculus.userserver.managerservice;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserManagerAccessor {
    public Oe _UL_mInjectionContext;

    @Inject
    public UserManagerAccessor(GL gl) {
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
