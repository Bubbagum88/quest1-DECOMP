package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.peoplehub.data.ActionsRepository;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySessionUser;
import com.oculus.panelapp.people.util.CalendarKtxKt;
import com.oculus.socialplatform.R;
import java.text.DateFormat;
import java.util.Calendar;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000T\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\u000b¢\u0006\u0002\u0010\rJ%\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00020\u00120\u000fH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u0013J\u0017\u0010\u0014\u001a\u00020\u00152\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0002¢\u0006\u0002\u0010\u0018J\f\u0010\u0019\u001a\u00020\u001a*\u00020\u001bH\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u001c"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItemFactory;", "", "context", "Landroid/content/Context;", "resources", "Landroid/content/res/Resources;", "actionsRepository", "Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;", "nowTime", "Ljava/util/Calendar;", "dayOnlyDateFormat", "Ljava/text/DateFormat;", "monthAndDayDateFormat", "(Landroid/content/Context;Landroid/content/res/Resources;Lcom/oculus/panelapp/people/peoplehub/data/ActionsRepository;Ljava/util/Calendar;Ljava/text/DateFormat;Ljava/text/DateFormat;)V", "createItems", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/RecentlyInteractedUserContainer;", "partySessions", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "createRecentlyCalledText", "", "sessionTimeInSeconds", "", "(Ljava/lang/Long;)Ljava/lang/String;", "toSocialUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySessionUser;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedItemFactory {

    @NotNull
    public final ActionsRepository actionsRepository;

    @NotNull
    public final Context context;

    @NotNull
    public final DateFormat dayOnlyDateFormat;

    @NotNull
    public final DateFormat monthAndDayDateFormat;

    @NotNull
    public final Calendar nowTime;

    @NotNull
    public final Resources resources;

    private final String createRecentlyCalledText(Long sessionTimeInSeconds) {
        if (sessionTimeInSeconds == null) {
            return "";
        }
        Calendar calendar = Calendar.getInstance();
        calendar.setTimeInMillis(sessionTimeInSeconds.longValue() * 1000);
        String A0n = C1Gd.A0n(this.context, (CalendarKtxKt.getDaysDiff(this.nowTime, calendar) < 7 ? this.dayOnlyDateFormat : this.monthAndDayDateFormat).format(calendar.getTime()), R.string.people_hub_recently_interacted_called_templace);
        C2PO.A0E(A0n);
        return A0n;
    }

    private final SocialUser toSocialUser(PartySessionUser partySessionUser) {
        SocialUser socialUser = new SocialUser(partySessionUser.id, partySessionUser.name, partySessionUser.alias, null, partySessionUser.profilePhoto, partySessionUser.canViewerMessage, SocialUser.UserRowType.FOLLOWS);
        socialUser.mFollowStatus = partySessionUser.userFollowStatus;
        return socialUser;
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0090  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00df  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x012b  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00c9  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001f  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:32:0x00c5 -> B:10:0x004c). Please report as a decompilation issue!!! */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:44:0x010c -> B:22:0x008a). Please report as a decompilation issue!!! */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object createItems(@org.jetbrains.annotations.NotNull java.util.List<com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.PartySession> r22, @org.jetbrains.annotations.NotNull kotlin.InterfaceC14442xk<? super java.util.List<com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data.RecentlyInteractedUserContainer>> r23) {
        /*
            Method dump skipped, instructions count: 339
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItemFactory.createItems(java.util.List, X.2xk):java.lang.Object");
    }

    public RecentlyInteractedItemFactory(@NotNull Context context, @NotNull Resources resources, @NotNull ActionsRepository actionsRepository, @NotNull Calendar calendar, @NotNull DateFormat dateFormat, @NotNull DateFormat dateFormat2) {
        C2PO.A0O(context, resources);
        C2PO.A0R(actionsRepository, calendar, dateFormat, dateFormat2);
        this.context = context;
        this.resources = resources;
        this.actionsRepository = actionsRepository;
        this.nowTime = calendar;
        this.dayOnlyDateFormat = dateFormat;
        this.monthAndDayDateFormat = dateFormat2;
    }
}
