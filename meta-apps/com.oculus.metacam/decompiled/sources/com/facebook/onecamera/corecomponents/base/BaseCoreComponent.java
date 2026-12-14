package com.facebook.onecamera.corecomponents.base;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.services.dummy.DummyComponentHost;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseCoreComponent {
    public final DummyComponentHost mComponentHost;

    public BaseCoreComponent(DummyComponentHost dummyComponentHost) {
        this.mComponentHost = dummyComponentHost;
    }
}
