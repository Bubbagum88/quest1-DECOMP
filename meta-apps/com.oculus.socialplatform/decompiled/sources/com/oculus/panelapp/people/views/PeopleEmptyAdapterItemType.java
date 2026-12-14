package com.oculus.panelapp.people.views;

import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import kotlin.C1Gf;

/* JADX WARN: Enum visitor error
jadx.core.utils.exceptions.JadxRuntimeException: Init of enum field 'EMPTY_SEARCH_LANDING_PAGE' uses external variables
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
public final class PeopleEmptyAdapterItemType {
    public static final /* synthetic */ PeopleEmptyAdapterItemType[] $VALUES;
    public static final PeopleEmptyAdapterItemType EMPTY_SEARCH;
    public static final PeopleEmptyAdapterItemType EMPTY_SEARCH_LANDING_PAGE;
    public static final PeopleEmptyAdapterItemType ERROR;
    public static final PeopleEmptyAdapterItemType NO_FB_FRIENDS;
    public static final PeopleEmptyAdapterItemType NO_FB_FRIENDS_ALL_CONNECTIONS;
    public static final PeopleEmptyAdapterItemType NO_FOLLOWERS;
    public static final PeopleEmptyAdapterItemType NO_FOLLOWS;
    public static final PeopleEmptyAdapterItemType NO_FOLLOW_REQUESTS;
    public static final PeopleEmptyAdapterItemType NO_INTERNET;
    public static final PeopleEmptyAdapterItemType NO_OC_FRIENDS;
    public static final PeopleEmptyAdapterItemType NO_OC_FRIENDS_ALL_CONNECTIONS;
    public static final PeopleEmptyAdapterItemType NO_RECENTLY_MET;
    public static final PeopleEmptyAdapterItemType NO_REQUESTS;
    public static final PeopleEmptyAdapterItemType NO_SEARCH_RESULTS;
    public static final PeopleEmptyAdapterItemType NO_SUGGESTIONS;

    @Nullable
    public final Integer mCtaStringID;

    @Nullable
    public final Integer mImageID;

    @Nullable
    public final Integer mSubtitleStringID;
    public final Integer mTitleStringID;

    public static PeopleEmptyAdapterItemType valueOf(String str) {
        return (PeopleEmptyAdapterItemType) Enum.valueOf(PeopleEmptyAdapterItemType.class, str);
    }

    public static PeopleEmptyAdapterItemType[] values() {
        return (PeopleEmptyAdapterItemType[]) $VALUES.clone();
    }

    @Nullable
    public String getCTAString(Resources resources) {
        Integer num = this.mCtaStringID;
        if (num == null) {
            return null;
        }
        return C1Gf.A0J(resources, num);
    }

    @Nullable
    public Drawable getImage(Resources resources) {
        Integer num = this.mImageID;
        if (num == null) {
            return null;
        }
        return resources.getDrawable(num.intValue());
    }

    @Nullable
    public String getSubtitleString(Resources resources) {
        Integer num = this.mSubtitleStringID;
        if (num == null) {
            return null;
        }
        return C1Gf.A0J(resources, num);
    }

    public String getTitleString(Resources resources) {
        return C1Gf.A0J(resources, this.mTitleStringID);
    }

    static {
        Integer valueOf = Integer.valueOf(R.string.people_tablet_empty_search_title);
        Integer valueOf2 = Integer.valueOf(R.string.people_tablet_empty_search_subtitle);
        Integer valueOf3 = Integer.valueOf(R.drawable.empty_search);
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType = new PeopleEmptyAdapterItemType("EMPTY_SEARCH_LANDING_PAGE", 0, valueOf, valueOf2, null, valueOf3);
        EMPTY_SEARCH_LANDING_PAGE = peopleEmptyAdapterItemType;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType2 = new PeopleEmptyAdapterItemType("EMPTY_SEARCH", 1, Integer.valueOf(R.string.meta_quest_people_tablet_empty_search_title), valueOf2, null, valueOf3);
        EMPTY_SEARCH = peopleEmptyAdapterItemType2;
        Integer valueOf4 = Integer.valueOf(R.string.people_tablet_error_state_title);
        Integer valueOf5 = Integer.valueOf(R.string.people_tablet_error_state_subtitle);
        Integer valueOf6 = Integer.valueOf(R.drawable.error_image);
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType3 = new PeopleEmptyAdapterItemType("ERROR", 2, valueOf4, valueOf5, null, valueOf6);
        ERROR = peopleEmptyAdapterItemType3;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType4 = new PeopleEmptyAdapterItemType("NO_FB_FRIENDS", 3, Integer.valueOf(R.string.people_tablet_no_fb_friends_title), Integer.valueOf(R.string.people_tablet_no_fb_friends_subtitle), null, Integer.valueOf(R.drawable.no_fb_friends));
        NO_FB_FRIENDS = peopleEmptyAdapterItemType4;
        Integer valueOf7 = Integer.valueOf(R.string.people_tablet_no_friends_all_connections_title);
        Integer valueOf8 = Integer.valueOf(R.drawable.empty_users);
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType5 = new PeopleEmptyAdapterItemType("NO_FB_FRIENDS_ALL_CONNECTIONS", 4, valueOf7, null, null, valueOf8);
        NO_FB_FRIENDS_ALL_CONNECTIONS = peopleEmptyAdapterItemType5;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType6 = new PeopleEmptyAdapterItemType("NO_FOLLOW_REQUESTS", 5, Integer.valueOf(R.string.people_tablet_no_follow_requests), null, null, valueOf8);
        NO_FOLLOW_REQUESTS = peopleEmptyAdapterItemType6;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType7 = new PeopleEmptyAdapterItemType("NO_INTERNET", 6, Integer.valueOf(R.string.people_tablet_offline_title), Integer.valueOf(R.string.people_tablet_offline_subtitle), Integer.valueOf(R.string.people_tablet_offline_cta), Integer.valueOf(R.drawable.offline));
        NO_INTERNET = peopleEmptyAdapterItemType7;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType8 = new PeopleEmptyAdapterItemType("NO_FOLLOWS", 7, Integer.valueOf(R.string.people_tablet_no_follows_title), Integer.valueOf(R.string.people_tablet_no_follows_subtitle), Integer.valueOf(R.string.people_tablet_no_follows_cta), valueOf8);
        NO_FOLLOWS = peopleEmptyAdapterItemType8;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType9 = new PeopleEmptyAdapterItemType("NO_FOLLOWERS", 8, Integer.valueOf(R.string.people_tablet_no_followers_title), Integer.valueOf(R.string.people_tablet_no_followers_subtitle), Integer.valueOf(R.string.people_tablet_no_followers_cta), valueOf8);
        NO_FOLLOWERS = peopleEmptyAdapterItemType9;
        Integer valueOf9 = Integer.valueOf(R.string.people_tablet_no_oc_friends_title);
        Integer valueOf10 = Integer.valueOf(R.string.people_tablet_no_oc_friends_subtitle);
        Integer valueOf11 = Integer.valueOf(R.string.people_tablet_no_friends_cta);
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType10 = new PeopleEmptyAdapterItemType("NO_OC_FRIENDS", 9, valueOf9, valueOf10, valueOf11, Integer.valueOf(R.drawable.no_oc_friends));
        NO_OC_FRIENDS = peopleEmptyAdapterItemType10;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType11 = new PeopleEmptyAdapterItemType("NO_OC_FRIENDS_ALL_CONNECTIONS", 10, valueOf7, null, valueOf11, valueOf8);
        NO_OC_FRIENDS_ALL_CONNECTIONS = peopleEmptyAdapterItemType11;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType12 = new PeopleEmptyAdapterItemType("NO_REQUESTS", 11, Integer.valueOf(R.string.people_tablet_no_friend_requests), null, null, valueOf8);
        NO_REQUESTS = peopleEmptyAdapterItemType12;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType13 = new PeopleEmptyAdapterItemType("NO_SEARCH_RESULTS", 12, Integer.valueOf(R.string.people_tablet_no_search_results_title), Integer.valueOf(R.string.people_tablet_no_search_results_subtitle), null, valueOf6);
        NO_SEARCH_RESULTS = peopleEmptyAdapterItemType13;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType14 = new PeopleEmptyAdapterItemType("NO_SUGGESTIONS", 13, Integer.valueOf(R.string.people_tablet_no_suggestions_title), null, null, valueOf8);
        NO_SUGGESTIONS = peopleEmptyAdapterItemType14;
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType15 = new PeopleEmptyAdapterItemType("NO_RECENTLY_MET", 14, Integer.valueOf(R.string.people_tablet_no_recently_met_title), null, null, valueOf8);
        NO_RECENTLY_MET = peopleEmptyAdapterItemType15;
        $VALUES = new PeopleEmptyAdapterItemType[]{peopleEmptyAdapterItemType, peopleEmptyAdapterItemType2, peopleEmptyAdapterItemType3, peopleEmptyAdapterItemType4, peopleEmptyAdapterItemType5, peopleEmptyAdapterItemType6, peopleEmptyAdapterItemType7, peopleEmptyAdapterItemType8, peopleEmptyAdapterItemType9, peopleEmptyAdapterItemType10, peopleEmptyAdapterItemType11, peopleEmptyAdapterItemType12, peopleEmptyAdapterItemType13, peopleEmptyAdapterItemType14, peopleEmptyAdapterItemType15};
    }

    public PeopleEmptyAdapterItemType(@StringRes String str, @Nullable @StringRes int i, @Nullable @StringRes Integer num, @Nullable @DrawableRes Integer num2, Integer num3, Integer num4) {
        this.mTitleStringID = num;
        this.mSubtitleStringID = num2;
        this.mCtaStringID = num3;
        this.mImageID = num4;
    }
}
