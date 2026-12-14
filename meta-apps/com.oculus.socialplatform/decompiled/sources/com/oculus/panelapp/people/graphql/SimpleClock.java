package com.oculus.panelapp.people.graphql;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SimpleClock implements Clock {
    @Override // com.oculus.panelapp.people.graphql.Clock
    public long currentTimeMillis() {
        return System.currentTimeMillis();
    }
}
