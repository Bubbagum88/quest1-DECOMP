package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper;
import com.oculus.vrshell.panels.telemetry.SourceConstants;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcPymkLoggerSurface {
    public static final /* synthetic */ OcPymkLoggerSurface[] $VALUES;
    public static final OcPymkLoggerSurface CASTING;
    public static final OcPymkLoggerSurface CHALLENGES;
    public static final OcPymkLoggerSurface CHATS;
    public static final OcPymkLoggerSurface CREATOR_PORTFOLIO;
    public static final OcPymkLoggerSurface DEVICES;
    public static final OcPymkLoggerSurface DISCOVER_PEOPLE;
    public static final OcPymkLoggerSurface EVENTS;
    public static final OcPymkLoggerSurface EXPLORE;
    public static final OcPymkLoggerSurface GALLERY;
    public static final OcPymkLoggerSurface HEALTHANDSAFETY;
    public static final OcPymkLoggerSurface INVITELINK;
    public static final OcPymkLoggerSurface LEGAL;
    public static final OcPymkLoggerSurface LIBRARY;
    public static final OcPymkLoggerSurface MEDIA;
    public static final OcPymkLoggerSurface MENU;
    public static final OcPymkLoggerSurface MOBILE_WEB_SHARESHEET;
    public static final OcPymkLoggerSurface NOTIFICATION;
    public static final OcPymkLoggerSurface PEOPLE;
    public static final OcPymkLoggerSurface PROFILE;
    public static final OcPymkLoggerSurface REFERRAL;
    public static final OcPymkLoggerSurface SAVED;
    public static final OcPymkLoggerSurface SCOREBOARDS;
    public static final OcPymkLoggerSurface SEARCH;
    public static final OcPymkLoggerSurface SETTING;
    public static final OcPymkLoggerSurface SOCIAL;
    public static final OcPymkLoggerSurface STORE;
    public static final OcPymkLoggerSurface SUPPORT;
    public static final OcPymkLoggerSurface UPDATES;
    public final String mSurfaceType;

    static {
        OcPymkLoggerSurface ocPymkLoggerSurface = new OcPymkLoggerSurface("CASTING", 0, "casting");
        CASTING = ocPymkLoggerSurface;
        OcPymkLoggerSurface ocPymkLoggerSurface2 = new OcPymkLoggerSurface("CHALLENGES", 1, "challenges");
        CHALLENGES = ocPymkLoggerSurface2;
        OcPymkLoggerSurface ocPymkLoggerSurface3 = new OcPymkLoggerSurface("CHATS", 2, "chats");
        CHATS = ocPymkLoggerSurface3;
        OcPymkLoggerSurface ocPymkLoggerSurface4 = new OcPymkLoggerSurface("CREATOR_PORTFOLIO", 3, "creator_portfolio");
        CREATOR_PORTFOLIO = ocPymkLoggerSurface4;
        OcPymkLoggerSurface ocPymkLoggerSurface5 = new OcPymkLoggerSurface("DEVICES", 4, "devices");
        DEVICES = ocPymkLoggerSurface5;
        OcPymkLoggerSurface ocPymkLoggerSurface6 = new OcPymkLoggerSurface("DISCOVER_PEOPLE", 5, "discover_people");
        DISCOVER_PEOPLE = ocPymkLoggerSurface6;
        OcPymkLoggerSurface ocPymkLoggerSurface7 = new OcPymkLoggerSurface(OCPymkPurpose.EVENTS, 6, "events");
        EVENTS = ocPymkLoggerSurface7;
        OcPymkLoggerSurface ocPymkLoggerSurface8 = new OcPymkLoggerSurface("EXPLORE", 7, SourceConstants.EXPLORE);
        EXPLORE = ocPymkLoggerSurface8;
        OcPymkLoggerSurface ocPymkLoggerSurface9 = new OcPymkLoggerSurface("GALLERY", 8, "gallery");
        GALLERY = ocPymkLoggerSurface9;
        OcPymkLoggerSurface ocPymkLoggerSurface10 = new OcPymkLoggerSurface("HEALTHANDSAFETY", 9, "healthandsafety");
        HEALTHANDSAFETY = ocPymkLoggerSurface10;
        OcPymkLoggerSurface ocPymkLoggerSurface11 = new OcPymkLoggerSurface("INVITELINK", 10, "invitelink");
        INVITELINK = ocPymkLoggerSurface11;
        OcPymkLoggerSurface ocPymkLoggerSurface12 = new OcPymkLoggerSurface("LEGAL", 11, "legal");
        LEGAL = ocPymkLoggerSurface12;
        OcPymkLoggerSurface ocPymkLoggerSurface13 = new OcPymkLoggerSurface("LIBRARY", 12, LibraryDBContract.TABLE_NAME);
        LIBRARY = ocPymkLoggerSurface13;
        OcPymkLoggerSurface ocPymkLoggerSurface14 = new OcPymkLoggerSurface("MEDIA", 13, "media");
        MEDIA = ocPymkLoggerSurface14;
        OcPymkLoggerSurface ocPymkLoggerSurface15 = new OcPymkLoggerSurface("MENU", 14, "menu");
        MENU = ocPymkLoggerSurface15;
        OcPymkLoggerSurface ocPymkLoggerSurface16 = new OcPymkLoggerSurface("MOBILE_WEB_SHARESHEET", 15, "mobile_web_sharesheet");
        MOBILE_WEB_SHARESHEET = ocPymkLoggerSurface16;
        OcPymkLoggerSurface ocPymkLoggerSurface17 = new OcPymkLoggerSurface("NOTIFICATION", 16, "notification");
        NOTIFICATION = ocPymkLoggerSurface17;
        OcPymkLoggerSurface ocPymkLoggerSurface18 = new OcPymkLoggerSurface("PEOPLE", 17, BlendedPeopleFetcherCacheHelper.CACHE_LIST_KEY);
        PEOPLE = ocPymkLoggerSurface18;
        OcPymkLoggerSurface ocPymkLoggerSurface19 = new OcPymkLoggerSurface("PROFILE", 18, "profile");
        PROFILE = ocPymkLoggerSurface19;
        OcPymkLoggerSurface ocPymkLoggerSurface20 = new OcPymkLoggerSurface("REFERRAL", 19, "referral");
        REFERRAL = ocPymkLoggerSurface20;
        OcPymkLoggerSurface ocPymkLoggerSurface21 = new OcPymkLoggerSurface("SAVED", 20, "saved");
        SAVED = ocPymkLoggerSurface21;
        OcPymkLoggerSurface ocPymkLoggerSurface22 = new OcPymkLoggerSurface("SCOREBOARDS", 21, "scoreboards");
        SCOREBOARDS = ocPymkLoggerSurface22;
        OcPymkLoggerSurface ocPymkLoggerSurface23 = new OcPymkLoggerSurface("SEARCH", 22, "search");
        SEARCH = ocPymkLoggerSurface23;
        OcPymkLoggerSurface ocPymkLoggerSurface24 = new OcPymkLoggerSurface("SETTING", 23, "setting");
        SETTING = ocPymkLoggerSurface24;
        OcPymkLoggerSurface ocPymkLoggerSurface25 = new OcPymkLoggerSurface("SOCIAL", 24, "social");
        SOCIAL = ocPymkLoggerSurface25;
        OcPymkLoggerSurface ocPymkLoggerSurface26 = new OcPymkLoggerSurface("STORE", 25, "store");
        STORE = ocPymkLoggerSurface26;
        OcPymkLoggerSurface ocPymkLoggerSurface27 = new OcPymkLoggerSurface("SUPPORT", 26, "support");
        SUPPORT = ocPymkLoggerSurface27;
        OcPymkLoggerSurface ocPymkLoggerSurface28 = new OcPymkLoggerSurface("UPDATES", 27, "updates");
        UPDATES = ocPymkLoggerSurface28;
        OcPymkLoggerSurface[] ocPymkLoggerSurfaceArr = new OcPymkLoggerSurface[28];
        System.arraycopy(new OcPymkLoggerSurface[]{ocPymkLoggerSurface, ocPymkLoggerSurface2, ocPymkLoggerSurface3, ocPymkLoggerSurface4, ocPymkLoggerSurface5, ocPymkLoggerSurface6, ocPymkLoggerSurface7, ocPymkLoggerSurface8, ocPymkLoggerSurface9, ocPymkLoggerSurface10, ocPymkLoggerSurface11, ocPymkLoggerSurface12, ocPymkLoggerSurface13, ocPymkLoggerSurface14, ocPymkLoggerSurface15, ocPymkLoggerSurface16, ocPymkLoggerSurface17, ocPymkLoggerSurface18, ocPymkLoggerSurface19, ocPymkLoggerSurface20, ocPymkLoggerSurface21, ocPymkLoggerSurface22, ocPymkLoggerSurface23, ocPymkLoggerSurface24, ocPymkLoggerSurface25, ocPymkLoggerSurface26, ocPymkLoggerSurface27}, 0, ocPymkLoggerSurfaceArr, 0, 27);
        System.arraycopy(new OcPymkLoggerSurface[]{ocPymkLoggerSurface28}, 0, ocPymkLoggerSurfaceArr, 27, 1);
        $VALUES = ocPymkLoggerSurfaceArr;
    }

    public static OcPymkLoggerSurface valueOf(String str) {
        return (OcPymkLoggerSurface) Enum.valueOf(OcPymkLoggerSurface.class, str);
    }

    public static OcPymkLoggerSurface[] values() {
        return (OcPymkLoggerSurface[]) $VALUES.clone();
    }

    public String getSurfaceType() {
        return this.mSurfaceType;
    }

    public OcPymkLoggerSurface(String str, int i, String str2) {
        this.mSurfaceType = str2;
    }
}
