package com.oculus.panelapp.people.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.SurfaceType;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'PEOPLE_HUB_RECENTLY_INTERACTED' uses external variables
	at jadx.core.dex.visitors.EnumVisitor.createEnumFieldByConstructor(EnumVisitor.java:451)
	at jadx.core.dex.visitors.EnumVisitor.processEnumFieldByRegister(EnumVisitor.java:395)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromFilledArray(EnumVisitor.java:324)
	at jadx.core.dex.visitors.EnumVisitor.extractEnumFieldsFromInsn(EnumVisitor.java:262)
	at jadx.core.dex.visitors.EnumVisitor.convertToEnum(EnumVisitor.java:151)
	at jadx.core.dex.visitors.EnumVisitor.visit(EnumVisitor.java:100)
 */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PeopleViewType {
    public static final /* synthetic */ PeopleViewType[] $VALUES;
    public static final PeopleViewType DISCOVER_PEOPLE_PAGE;
    public static final PeopleViewType FOLLOWERS;
    public static final PeopleViewType FOLLOWING;
    public static final PeopleViewType FRIENDS;
    public static final PeopleViewType PEOPLE_HUB;
    public static final PeopleViewType PEOPLE_HUB_GENERIC_SURFACE;
    public static final PeopleViewType PEOPLE_HUB_RECENTLY_INTERACTED;
    public static final PeopleViewType RECENTLY_MET;
    public static final PeopleViewType REQUESTS;
    public static final PeopleViewType SEARCH;
    public static final PeopleViewType SUGGESTIONS;
    public final SurfaceType mSurfaceType;

    static {
        PeopleViewType peopleViewType = new PeopleViewType("DISCOVER_PEOPLE_PAGE", 0, SurfaceType.DISCOVER_PEOPLE_PAGE);
        DISCOVER_PEOPLE_PAGE = peopleViewType;
        PeopleViewType peopleViewType2 = new PeopleViewType("FRIENDS", 1, SurfaceType.FRIENDS);
        FRIENDS = peopleViewType2;
        PeopleViewType peopleViewType3 = new PeopleViewType("FOLLOWING", 2, SurfaceType.FOLLOWING);
        FOLLOWING = peopleViewType3;
        PeopleViewType peopleViewType4 = new PeopleViewType("FOLLOWERS", 3, SurfaceType.FOLLOWERS);
        FOLLOWERS = peopleViewType4;
        PeopleViewType peopleViewType5 = new PeopleViewType("REQUESTS", 4, SurfaceType.REQUESTS);
        REQUESTS = peopleViewType5;
        PeopleViewType peopleViewType6 = new PeopleViewType("SEARCH", 5, SurfaceType.SEARCH);
        SEARCH = peopleViewType6;
        PeopleViewType peopleViewType7 = new PeopleViewType("SUGGESTIONS", 6, SurfaceType.SUGGESTIONS);
        SUGGESTIONS = peopleViewType7;
        PeopleViewType peopleViewType8 = new PeopleViewType("RECENTLY_MET", 7, SurfaceType.RECENTLY_MET_PEOPLE);
        RECENTLY_MET = peopleViewType8;
        PeopleViewType peopleViewType9 = new PeopleViewType("PEOPLE_HUB", 8, SurfaceType.PEOPLE_HUB);
        PEOPLE_HUB = peopleViewType9;
        SurfaceType surfaceType = SurfaceType.PEOPLE_HUB_RECENTLY_INTERACTED;
        PeopleViewType peopleViewType10 = new PeopleViewType("PEOPLE_HUB_RECENTLY_INTERACTED", 9, surfaceType);
        PEOPLE_HUB_RECENTLY_INTERACTED = peopleViewType10;
        PeopleViewType peopleViewType11 = new PeopleViewType("PEOPLE_HUB_GENERIC_SURFACE", 10, surfaceType);
        PEOPLE_HUB_GENERIC_SURFACE = peopleViewType11;
        $VALUES = new PeopleViewType[]{peopleViewType, peopleViewType2, peopleViewType3, peopleViewType4, peopleViewType5, peopleViewType6, peopleViewType7, peopleViewType8, peopleViewType9, peopleViewType10, peopleViewType11};
    }

    public static PeopleViewType valueOf(String str) {
        return (PeopleViewType) Enum.valueOf(PeopleViewType.class, str);
    }

    public static PeopleViewType[] values() {
        return (PeopleViewType[]) $VALUES.clone();
    }

    public SurfaceType getLoggingSurfaceType() {
        return this.mSurfaceType;
    }

    public PeopleViewType(String str, int i, SurfaceType surfaceType) {
        this.mSurfaceType = surfaceType;
    }
}
