package com.oculus.panelapp.people;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.TabletType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum PeopleTabletType {
    BLENDED(TabletType.BLENDED_PEOPLE);

    public final TabletType mTabletType;

    public TabletType getLoggingTabletType() {
        return this.mTabletType;
    }

    PeopleTabletType(TabletType tabletType) {
        this.mTabletType = tabletType;
    }
}
