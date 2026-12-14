package com.oculus.panelapp.people.views.holders;

import android.view.View;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItem;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType;
import com.oculus.panelapp.people.views.PeopleEmptyViewModel;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.C1Gc;
import kotlin.C4Y1;

/* loaded from: classes2.dex */
public class PeopleEmptyViewHolder extends C4Y1 {
    public final PeopleTabletEmptyBinding mBinding;
    public final PeopleTabletPanelApp mPanelApp;
    public final PeopleEmptyViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleEmptyAdapterItemType;

        static {
            int[] iArr = new int[PeopleEmptyAdapterItemType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleEmptyAdapterItemType = iArr;
            try {
                iArr[PeopleEmptyAdapterItemType.NO_INTERNET.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_OC_FRIENDS_ALL_CONNECTIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_OC_FRIENDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PeopleEmptyViewHolder(com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding r3, com.oculus.panelapp.people.PeopleTabletPanelApp r4) {
        /*
            r2 = this;
            android.view.View r0 = r3.mRoot
            r2.<init>(r0)
            r2.mBinding = r3
            r2.mPanelApp = r4
            android.content.Context r1 = r0.getContext()
            com.oculus.ocui.OCButton r0 = r3.ctaButton
            r0.mEventHandler = r4
            com.oculus.panelapp.people.views.PeopleEmptyViewModel r0 = new com.oculus.panelapp.people.views.PeopleEmptyViewModel
            r0.<init>(r1)
            r2.mViewModel = r0
            r3.setViewModel(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder.<init>(com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding, com.oculus.panelapp.people.PeopleTabletPanelApp):void");
    }

    public void bindData(PeopleEmptyAdapterItem peopleEmptyAdapterItem) {
        this.mViewModel.setTitle(peopleEmptyAdapterItem.mTitle);
        this.mViewModel.setSubtitle(peopleEmptyAdapterItem.mSubtitle);
        this.mViewModel.setCtaText(peopleEmptyAdapterItem.mCtaText);
        this.mViewModel.setImage(peopleEmptyAdapterItem.mImage);
        this.mViewModel.setType(peopleEmptyAdapterItem.mType);
        bindCTA(peopleEmptyAdapterItem.mType);
    }

    /* renamed from: lambda$bindCTA$0$com-oculus-panelapp-people-views-holders-PeopleEmptyViewHolder, reason: not valid java name */
    public /* synthetic */ void m710xa5f92d66(View view) {
        C1Gc.A1P(this.mPanelApp, ClickEventButtonId.PEOPLE_TAB_CONNECT_TO_WIFI);
        this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
    }

    /* renamed from: lambda$bindCTA$1$com-oculus-panelapp-people-views-holders-PeopleEmptyViewHolder, reason: not valid java name */
    public /* synthetic */ void m711x245a3145(View view) {
        C1Gc.A1P(this.mPanelApp, ClickEventButtonId.PEOPLE_TAB_ADD_FRIENDS);
        this.mPanelApp.updatePeopleViewType(PeopleViewType.SEARCH);
    }

    private void bindCTA(PeopleEmptyAdapterItemType peopleEmptyAdapterItemType) {
        int ordinal = peopleEmptyAdapterItemType.ordinal();
        PeopleTabletEmptyBinding peopleTabletEmptyBinding = this.mBinding;
        switch (ordinal) {
            case 6:
                peopleTabletEmptyBinding.ctaButton.setVisibility(0);
                this.mBinding.ctaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder$$ExternalSyntheticLambda0
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PeopleEmptyViewHolder.this.m710xa5f92d66(view);
                    }
                };
                break;
            case 7:
            case 8:
            default:
                peopleTabletEmptyBinding.ctaButton.setVisibility(8);
                break;
            case 9:
            case 10:
                peopleTabletEmptyBinding.ctaButton.setVisibility(0);
                this.mBinding.ctaButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder$$ExternalSyntheticLambda1
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        PeopleEmptyViewHolder.this.m711x245a3145(view);
                    }
                };
                break;
        }
    }
}
