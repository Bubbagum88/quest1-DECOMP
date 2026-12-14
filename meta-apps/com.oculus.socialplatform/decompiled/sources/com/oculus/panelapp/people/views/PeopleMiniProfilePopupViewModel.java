package com.oculus.panelapp.people.views;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.BR;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleMiniProfilePopupViewModel extends PeopleUserCardSharedViewModel {
    public final Context mContext;
    public final PeopleTabletPanelApp mPanelApp;

    @Nullable
    public String mSubtitleText;

    @Nullable
    public PeopleUserAdapterItem mUserAdapterItem;

    @Nullable
    @Bindable
    public String getAliasText() {
        return (String) AnonymousClass001.A0R(Optional.ofNullable(this.mUser), new Function() { // from class: com.oculus.panelapp.people.views.PeopleMiniProfilePopupViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PeopleMiniProfilePopupViewModel.this.m695x8fe6d18a((SocialUser) obj);
            }
        });
    }

    @Nullable
    @Bindable
    public String getSubtitleText() {
        return this.mSubtitleText;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        if (r2.isEmpty() == false) goto L10;
     */
    /* renamed from: lambda$getAliasText$0$com-oculus-panelapp-people-views-PeopleMiniProfilePopupViewModel, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ java.lang.String m695x8fe6d18a(com.oculus.horizoncontent.social.SocialUser r4) {
        /*
            r3 = this;
            com.oculus.horizoncontent.social.SocialUser$UserRowType r1 = r4.mUserType
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.SUGGESTED_FRIEND
            if (r1 == r0) goto L45
            com.oculus.horizoncontent.social.SocialUser$UserRowType r0 = com.oculus.horizoncontent.social.SocialUser.UserRowType.FOLLOW_REQUEST
            if (r1 == r0) goto L45
            com.oculus.panelapp.people.views.PeopleUserAdapterItem r2 = r3.mUserAdapterItem
            if (r2 == 0) goto L1d
            com.oculus.panelapp.people.PeopleTabletPanelApp r1 = r3.mPanelApp
            android.content.Context r0 = r3.mContext
            java.lang.String r2 = r1.getPartyPresenceOverride(r0, r2)
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L1d
        L1c:
            return r2
        L1d:
            android.content.Context r0 = r3.mContext
            android.content.res.Resources r0 = r0.getResources()
            java.lang.String r2 = com.oculus.panelapp.people.views.holders.ViewHolderUtil.getPresenceSubtitle(r4, r0)
            java.lang.String r0 = ""
            if (r2 == r0) goto L52
            android.content.Context r0 = r3.mContext
            boolean r0 = kotlin.C1Gd.A1X(r4, r0)
            if (r0 != 0) goto L1c
            java.lang.String r0 = "Offline"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L1c
            android.content.Context r1 = r3.mContext
            r0 = 2131755531(0x7f10020b, float:1.9141944E38)
            java.lang.String r2 = kotlin.C1Gd.A0n(r1, r2, r0)
            return r2
        L45:
            android.content.Context r2 = r3.mContext
            r1 = 2131756686(0x7f10068e, float:1.9144287E38)
            java.lang.String r0 = r4.getAlias()
            java.lang.String r0 = kotlin.C1Gd.A0n(r2, r0, r1)
        L52:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.PeopleMiniProfilePopupViewModel.m695x8fe6d18a(com.oculus.horizoncontent.social.SocialUser):java.lang.String");
    }

    public void setSubtitleText(@Nullable String str) {
        if (str == null) {
            str = "";
        }
        this.mSubtitleText = str;
        notifyPropertyChanged(BR.subtitleText);
    }

    public void setUserAdapterItem(PeopleUserAdapterItem peopleUserAdapterItem) {
        this.mUserAdapterItem = peopleUserAdapterItem;
        notifyChange();
    }

    public PeopleMiniProfilePopupViewModel(Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
    }
}
