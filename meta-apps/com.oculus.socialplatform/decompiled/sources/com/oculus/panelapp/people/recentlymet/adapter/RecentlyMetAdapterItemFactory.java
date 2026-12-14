package com.oculus.panelapp.people.recentlymet.adapter;

import android.content.Context;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.util.CalendarKtxKt;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItem;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType;
import com.oculus.socialplatform.R;
import java.util.Calendar;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.C03K;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0002J(\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\r2\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00100\r2\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\b0\u0012J\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u000e0\rJ\u0010\u0010\u0014\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\u000bH\u0002J\u0012\u0010\u0015\u001a\u00020\u0016*\b\u0012\u0004\u0012\u00020\u00170\rH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapterItemFactory;", "", "context", "Landroid/content/Context;", "nowTime", "Ljava/util/Calendar;", "(Landroid/content/Context;Ljava/util/Calendar;)V", "createGroupText", "", "appName", "sessionTimeInSeconds", "", "createGroups", "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "groups", "Lcom/oculus/panelapp/people/recentlymet/data/model/RecentlyPlayedWithGroup;", "followedGroups", "", "createNoInternetItems", "createSessionTimeText", "atLeastOneCanBeFollowed", "", "Lcom/oculus/horizoncontent/social/SocialUser;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAdapterItemFactory {

    @NotNull
    public final Context context;

    @NotNull
    public final Calendar nowTime;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    private final boolean atLeastOneCanBeFollowed(List<? extends SocialUser> list) {
        if (!(list instanceof Collection) || !list.isEmpty()) {
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = C1Ge.A0Q(it).mFollowStatus;
                if (graphQLXOCHorizonProfileFollowStatus != null) {
                    switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
                        case 2:
                        case 4:
                        case 8:
                            return true;
                    }
                }
            }
        }
        return false;
    }

    @NotNull
    public final List<PeopleAdapterItem> createNoInternetItems() {
        return C2PO.A08(new PeopleEmptyAdapterItem(PeopleEmptyAdapterItemType.NO_INTERNET, this.context));
    }

    public RecentlyMetAdapterItemFactory(@NotNull Context context, @NotNull Calendar calendar) {
        C2PO.A0O(context, calendar);
        this.context = context;
        this.nowTime = calendar;
    }

    private final String createGroupText(String appName, long sessionTimeInSeconds) {
        return C03K.A0C(appName, "  •  ", createSessionTimeText(sessionTimeInSeconds));
    }

    private final String createSessionTimeText(long sessionTimeInSeconds) {
        Context context;
        int i;
        Calendar calendar = Calendar.getInstance();
        calendar.setTimeInMillis(sessionTimeInSeconds * 1000);
        int daysDiff = CalendarKtxKt.getDaysDiff(this.nowTime, calendar);
        if (daysDiff == 0) {
            context = this.context;
            i = R.string.people_tablet_recently_met_group_title_today;
        } else if (daysDiff == 1) {
            context = this.context;
            i = R.string.people_tablet_recently_met_group_title_yesterday;
        } else if (2 > daysDiff || daysDiff >= 8) {
            context = this.context;
            i = R.string.people_tablet_recently_met_group_title_this_month;
        } else {
            context = this.context;
            i = R.string.people_tablet_recently_met_group_title_this_week;
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        return string;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0061, code lost:
    
        if (atLeastOneCanBeFollowed(r5.socialUserList) == false) goto L17;
     */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<com.oculus.panelapp.people.views.PeopleAdapterItem> createGroups(@org.jetbrains.annotations.NotNull java.util.List<com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup> r14, @org.jetbrains.annotations.NotNull java.util.Set<java.lang.String> r15) {
        /*
            r13 = this;
            kotlin.C2PO.A0N(r14, r15)
            boolean r0 = r14.isEmpty()
            if (r0 == 0) goto L17
            com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType r2 = com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType.NO_RECENTLY_MET
            android.content.Context r1 = r13.context
            com.oculus.panelapp.people.views.PeopleEmptyAdapterItem r0 = new com.oculus.panelapp.people.views.PeopleEmptyAdapterItem
            r0.<init>(r2, r1)
            java.util.List r0 = kotlin.C2PO.A08(r0)
            return r0
        L17:
            java.util.ArrayList r7 = kotlin.AnonymousClass001.A0m()
            java.util.Iterator r12 = r14.iterator()
            r6 = 0
        L20:
            boolean r0 = r12.hasNext()
            if (r0 == 0) goto Lb0
            java.lang.Object r5 = r12.next()
            int r11 = r6 + 1
            if (r6 >= 0) goto L36
            java.lang.String r1 = "Index overflow has happened."
            java.lang.ArithmeticException r0 = new java.lang.ArithmeticException
            r0.<init>(r1)
            throw r0
        L36:
            com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup r5 = (com.oculus.panelapp.people.recentlymet.data.model.RecentlyPlayedWithGroup) r5
            com.oculus.panelapp.people.recentlymet.data.model.Application r4 = r5.application
            java.lang.String r2 = r4.displayName
            long r0 = r5.sessionTimeStampInSeconds
            java.lang.String r9 = r13.createGroupText(r2, r0)
            int r0 = r5.hashCode()
            java.lang.String r3 = java.lang.String.valueOf(r0)
            java.lang.String r2 = r4.imageUrl
            int r0 = r5.hashCode()
            java.lang.String r0 = java.lang.String.valueOf(r0)
            boolean r0 = r15.contains(r0)
            if (r0 != 0) goto L63
            java.util.List<com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser> r0 = r5.socialUserList
            boolean r0 = r13.atLeastOneCanBeFollowed(r0)
            r1 = 1
            if (r0 != 0) goto L64
        L63:
            r1 = 0
        L64:
            com.oculus.panelapp.people.recentlymet.adapter.AppGroupAdapterItem r0 = new com.oculus.panelapp.people.recentlymet.adapter.AppGroupAdapterItem
            r0.<init>(r3, r9, r2, r1)
            r7.add(r0)
            java.util.List<com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser> r0 = r5.socialUserList
            java.util.ArrayList r8 = kotlin.C2R2.A05(r0)
            java.util.Iterator r10 = r0.iterator()
            r1 = 0
        L77:
            boolean r0 = r10.hasNext()
            if (r0 == 0) goto Laa
            java.lang.Object r4 = r10.next()
            int r3 = r1 + 1
            if (r1 >= 0) goto L8d
            java.lang.String r1 = "Index overflow has happened."
            java.lang.ArithmeticException r0 = new java.lang.ArithmeticException
            r0.<init>(r1)
            throw r0
        L8d:
            com.oculus.horizoncontent.social.SocialUser r4 = (com.oculus.horizoncontent.social.SocialUser) r4
            java.util.List<com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser> r0 = r5.socialUserList
            int r0 = kotlin.C1Gd.A08(r0)
            if (r1 != r0) goto L9e
            int r0 = kotlin.C1Gd.A08(r14)
            r2 = 1
            if (r6 != r0) goto L9f
        L9e:
            r2 = 0
        L9f:
            r1 = 0
            com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserItem r0 = new com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserItem
            r0.<init>(r4, r1, r2, r9)
            r8.add(r0)
            r1 = r3
            goto L77
        Laa:
            r7.addAll(r8)
            r6 = r11
            goto L20
        Lb0:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetAdapterItemFactory.createGroups(java.util.List, java.util.Set):java.util.List");
    }
}
