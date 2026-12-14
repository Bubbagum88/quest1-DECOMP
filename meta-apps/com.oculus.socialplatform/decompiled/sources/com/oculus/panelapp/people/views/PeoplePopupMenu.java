package com.oculus.panelapp.people.views;

import android.content.Context;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeoplePopupMenu;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.holders.SecondaryCTAHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import io.reactivex.annotations.Nullable;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeoplePopupMenu {

    @Nullable
    public SecondaryCTAHandler mCallback;
    public final Context mContext;
    public final OCDropdown<PeopleUserAction> mOCDropdown;
    public final PeopleTabletPanelApp mPanelApp;

    /* renamed from: com.oculus.panelapp.people.views.PeoplePopupMenu$1, reason: invalid class name */
    public class AnonymousClass1 implements PeopleUserActionHandler {
        public final /* synthetic */ PeopleUserAction val$item;

        public AnonymousClass1(PeopleUserAction peopleUserAction) {
            this.val$item = peopleUserAction;
        }

        /* renamed from: lambda$onError$0$com-oculus-panelapp-people-views-PeoplePopupMenu$1, reason: not valid java name */
        public /* synthetic */ void m697x463fe970(String str) {
            SecondaryCTAHandler secondaryCTAHandler = PeoplePopupMenu.this.mCallback;
            if (secondaryCTAHandler != null) {
                secondaryCTAHandler.onError(str);
            }
        }

        /* renamed from: lambda$onSuccess$1$com-oculus-panelapp-people-views-PeoplePopupMenu$1, reason: not valid java name */
        public /* synthetic */ void m698x7de10db4(PeopleUserAction peopleUserAction) {
            SecondaryCTAHandler secondaryCTAHandler = PeoplePopupMenu.this.mCallback;
            if (secondaryCTAHandler != null) {
                secondaryCTAHandler.onSuccess(peopleUserAction);
            }
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onError(final String str) {
            PeoplePopupMenu.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeoplePopupMenu$1$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    PeoplePopupMenu.AnonymousClass1.this.m697x463fe970(str);
                }
            });
        }

        @Override // com.oculus.panelapp.people.views.actions.PeopleUserActionHandler
        public void onSuccess() {
            UiThreadExecutor uiThreadExecutor = PeoplePopupMenu.this.mPanelApp.getUiThreadExecutor();
            final PeopleUserAction peopleUserAction = this.val$item;
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.views.PeoplePopupMenu$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PeoplePopupMenu.AnonymousClass1.this.m698x7de10db4(peopleUserAction);
                }
            });
        }
    }

    public void dismissPopup() {
        this.mOCDropdown.dismiss();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-people-views-PeoplePopupMenu, reason: not valid java name */
    public /* synthetic */ Object m696lambda$new$0$comoculuspanelapppeopleviewsPeoplePopupMenu(PeopleUserAction peopleUserAction) {
        peopleUserAction.execute(this.mPanelApp, this.mContext, new AnonymousClass1(peopleUserAction));
        return null;
    }

    public void togglePopup(View view, boolean z) {
        this.mOCDropdown.toggle(view, z);
    }

    public PeoplePopupMenu(Context context, PeopleTabletPanelApp peopleTabletPanelApp, List<PeopleUserAction> list, SecondaryCTAHandler secondaryCTAHandler) {
        this(context, peopleTabletPanelApp, list);
        this.mCallback = secondaryCTAHandler;
    }

    public PeoplePopupMenu(Context context, PeopleTabletPanelApp peopleTabletPanelApp, List<PeopleUserAction> list) {
        this.mContext = context;
        this.mPanelApp = peopleTabletPanelApp;
        HashMap A0p = AnonymousClass001.A0p();
        for (PeopleUserAction peopleUserAction : list) {
            A0p.put(peopleUserAction, peopleUserAction.getType().getActionStringID());
        }
        OCDropdown<PeopleUserAction> oCDropdown = new OCDropdown<>(this.mContext);
        this.mOCDropdown = oCDropdown;
        oCDropdown.setItems(list);
        oCDropdown.setTitleMap(A0p);
        oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.people.views.PeoplePopupMenu$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PeoplePopupMenu.this.m696lambda$new$0$comoculuspanelapppeopleviewsPeoplePopupMenu((PeopleUserAction) obj);
            }
        });
        oCDropdown.setEventHandler(this.mPanelApp);
    }

    public void togglePopup(View view) {
        this.mOCDropdown.toggle(view, false);
    }
}
