package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.os.Handler;
import android.util.Log;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.managers.DraftThreadManager;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import com.oculus.panelapp.messenger.fetchers.MessengerContact;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C0LB;
import kotlin.C0LC;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class DraftThreadParticipantsDropdown {
    public static final long SEARCH_DELAY_MS = 500;
    public static final String TAG = LoggingUtil.tag(DraftThreadParticipantsDropdown.class);
    public Context mContext;
    public Handler mHandler;
    public Function<MessengerContact, ?> mOnMessengerContactItemClickListener;
    public MessengerPanelApp mPanelApp;
    public OCDropdown<MessengerContact> mParticipantDropdown;
    public Map<MessengerContact, C0LC<Bitmap>> mProfilePictureTargets = AnonymousClass001.A0p();
    public Map<MessengerContact, Drawable> mMessengerContactProfilePictureMap = AnonymousClass001.A0p();
    public Map<MessengerContact, Boolean> mMessengerContactProfilePictureFullColorMap = AnonymousClass001.A0p();

    /* JADX INFO: Access modifiers changed from: private */
    public void clearProfilePictureTargets() {
        Iterator A13 = C1Gc.A13(this.mProfilePictureTargets);
        while (A13.hasNext()) {
            this.mPanelApp.getImageHandler().unloadTarget((C0LC) A13.next());
        }
        this.mMessengerContactProfilePictureMap.clear();
        this.mMessengerContactProfilePictureFullColorMap.clear();
        this.mProfilePictureTargets.clear();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public C0LC<Bitmap> getProfilePictureTarget(final MessengerContact messengerContact) {
        return new C0LC<Bitmap>(this.mContext.getResources().getDimensionPixelSize(R.dimen.abc_star_medium), C1Ge.A01(this.mContext, R.dimen.abc_star_medium)) { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantsDropdown.2
            @Override // kotlin.C0rZ
            public void onLoadCleared(@Nullable Drawable drawable) {
                DraftThreadParticipantsDropdown.this.mMessengerContactProfilePictureMap.put(messengerContact, drawable);
                DraftThreadParticipantsDropdown.this.mMessengerContactProfilePictureFullColorMap.remove(messengerContact);
                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown = DraftThreadParticipantsDropdown.this;
                draftThreadParticipantsDropdown.mParticipantDropdown.setIconMap(draftThreadParticipantsDropdown.mMessengerContactProfilePictureMap);
                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown2 = DraftThreadParticipantsDropdown.this;
                OCDropdown<MessengerContact> oCDropdown = draftThreadParticipantsDropdown2.mParticipantDropdown;
                oCDropdown.setFullColorIconMap(draftThreadParticipantsDropdown2.mMessengerContactProfilePictureFullColorMap);
                oCDropdown.refreshUIForItem(messengerContact);
            }

            public void onResourceReady(@NonNull Bitmap bitmap, @Nullable C0LB<? super Bitmap> c0lb) {
                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown = DraftThreadParticipantsDropdown.this;
                draftThreadParticipantsDropdown.mMessengerContactProfilePictureMap.put(messengerContact, new BitmapDrawable(draftThreadParticipantsDropdown.mContext.getResources(), bitmap));
                DraftThreadParticipantsDropdown.this.mMessengerContactProfilePictureFullColorMap.put(messengerContact, C1Gc.A0i());
                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown2 = DraftThreadParticipantsDropdown.this;
                draftThreadParticipantsDropdown2.mParticipantDropdown.setIconMap(draftThreadParticipantsDropdown2.mMessengerContactProfilePictureMap);
                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown3 = DraftThreadParticipantsDropdown.this;
                OCDropdown<MessengerContact> oCDropdown = draftThreadParticipantsDropdown3.mParticipantDropdown;
                oCDropdown.setFullColorIconMap(draftThreadParticipantsDropdown3.mMessengerContactProfilePictureFullColorMap);
                oCDropdown.refreshUIForItem(messengerContact);
            }

            @Override // kotlin.C0rZ
            public /* bridge */ /* synthetic */ void onResourceReady(@NonNull Object obj, @Nullable C0LB c0lb) {
                onResourceReady((Bitmap) obj, (C0LB<? super Bitmap>) c0lb);
            }
        };
    }

    private boolean onClickUserItem(MessengerContact messengerContact) {
        C1Gd.A1E(ClickEventButtonId.MESSENGER_DRAFT_THREAD_PARTICIPANT_DROPDOWN_ITEM, this.mPanelApp);
        Function<MessengerContact, ?> function = this.mOnMessengerContactItemClickListener;
        if (function == null) {
            return true;
        }
        function.apply(messengerContact);
        return true;
    }

    private void updateParticipantDropdownItems(final String str) {
        this.mHandler.removeCallbacksAndMessages(null);
        this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantsDropdown$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                DraftThreadParticipantsDropdown.this.m423x3f71856(str);
            }
        }, 500L);
    }

    public void clear() {
        if (this.mParticipantDropdown != null) {
            clearProfilePictureTargets();
            this.mParticipantDropdown.setTitleMap(AnonymousClass001.A0p());
            this.mParticipantDropdown.setIconMap(AnonymousClass001.A0p());
            this.mParticipantDropdown.setItems(AnonymousClass001.A0m());
        }
    }

    public void hide() {
        OCDropdown<MessengerContact> oCDropdown = this.mParticipantDropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
        }
    }

    /* renamed from: lambda$updateParticipantDropdownItems$1$com-oculus-panelapp-messenger-views-DraftThreadParticipantsDropdown, reason: not valid java name */
    public /* synthetic */ void m423x3f71856(final String str) {
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        if (messengerPanelApp == null || messengerPanelApp.getContactQuery() == null) {
            Log.e(TAG, "fetching contacts failed");
        } else {
            this.mPanelApp.getContactQuery().queryContacts(str, new IContactFetcher.ContactQueryCallback() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantsDropdown.1
                @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher.ContactQueryCallback
                public void onError() {
                    Log.e(DraftThreadParticipantsDropdown.TAG, "fetching contacts failed");
                }

                @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher.ContactQueryCallback
                public void onResult(List<MessengerContact> list) {
                    DraftThreadManager A0T = C1Ge.A0T(DraftThreadParticipantsDropdown.this.mPanelApp);
                    if (A0T.mIsInProgress) {
                        if (str.length() <= 0 || list.size() != 0) {
                            DraftThreadParticipantsDropdown.this.mParticipantDropdown.setContextMenuTitle(R.string.anytime_tablet_messenger_thread_compose_view_participant_dropdown_title);
                        } else {
                            DraftThreadParticipantsDropdown draftThreadParticipantsDropdown = DraftThreadParticipantsDropdown.this;
                            draftThreadParticipantsDropdown.mParticipantDropdown.setContextMenuTitle(C1Gc.A0q(draftThreadParticipantsDropdown.mContext.getResources(), str, R.string.anytime_tablet_messenger_thread_compose_view_participant_dropdown_title_no_results));
                        }
                        DraftThreadParticipantsDropdown.this.clearProfilePictureTargets();
                        ArrayList A0m = AnonymousClass001.A0m();
                        HashMap A0p = AnonymousClass001.A0p();
                        Drawable drawable = DraftThreadParticipantsDropdown.this.mContext.getDrawable(R.drawable.oc_icon_profile_filled_48_d2d2d2);
                        for (MessengerContact messengerContact : list) {
                            if (!A0T.mParticipants.contains(messengerContact)) {
                                A0m.add(messengerContact);
                                A0p.put(messengerContact, messengerContact.mUserName);
                                DraftThreadParticipantsDropdown draftThreadParticipantsDropdown2 = DraftThreadParticipantsDropdown.this;
                                draftThreadParticipantsDropdown2.mProfilePictureTargets.put(messengerContact, draftThreadParticipantsDropdown2.getProfilePictureTarget(messengerContact));
                                DraftThreadParticipantsDropdown.this.mMessengerContactProfilePictureMap.put(messengerContact, drawable);
                                DraftThreadParticipantsDropdown.this.mMessengerContactProfilePictureFullColorMap.put(messengerContact, false);
                                DraftThreadParticipantsDropdown.this.mPanelApp.getImageHandler().loadCircleCroppedToTarget(messengerContact.mProfilePictureUrl, DraftThreadParticipantsDropdown.this.mProfilePictureTargets.get(messengerContact));
                            }
                        }
                        DraftThreadParticipantsDropdown.this.mParticipantDropdown.setTitleMap(A0p);
                        DraftThreadParticipantsDropdown draftThreadParticipantsDropdown3 = DraftThreadParticipantsDropdown.this;
                        draftThreadParticipantsDropdown3.mParticipantDropdown.setIconMap(draftThreadParticipantsDropdown3.mMessengerContactProfilePictureMap);
                        DraftThreadParticipantsDropdown draftThreadParticipantsDropdown4 = DraftThreadParticipantsDropdown.this;
                        OCDropdown<MessengerContact> oCDropdown = draftThreadParticipantsDropdown4.mParticipantDropdown;
                        oCDropdown.setFullColorIconMap(draftThreadParticipantsDropdown4.mMessengerContactProfilePictureFullColorMap);
                        oCDropdown.setItems(A0m);
                        DraftThreadParticipantsDropdown draftThreadParticipantsDropdown5 = DraftThreadParticipantsDropdown.this;
                        draftThreadParticipantsDropdown5.mParticipantDropdown.mContentHeight = (int) draftThreadParticipantsDropdown5.mContext.getResources().getDimension(R.dimen.messenger_thread_create_participant_dropdown_height);
                    }
                }
            });
        }
    }

    public void setOnMessengerContactItemClickListener(Function<MessengerContact, ?> function) {
        this.mOnMessengerContactItemClickListener = function;
    }

    public void show(View view, String str) {
        OCDropdown<MessengerContact> oCDropdown = this.mParticipantDropdown;
        if (oCDropdown == null) {
            OCDropdown<MessengerContact> oCDropdown2 = new OCDropdown<>(this.mContext);
            this.mParticipantDropdown = oCDropdown2;
            oCDropdown2.setContextMenuTitle(R.string.anytime_tablet_messenger_thread_compose_view_participant_dropdown_title);
            this.mParticipantDropdown.mContentWidth = (int) this.mContext.getResources().getDimension(R.dimen.messenger_tablet_leftbar_thread_list_width);
            this.mParticipantDropdown.mContentHeight = (int) this.mContext.getResources().getDimension(R.dimen.messenger_thread_create_participant_dropdown_height);
            this.mParticipantDropdown.setIconSizeDp((int) this.mContext.getResources().getDimension(R.dimen.abc_dialog_padding_material));
            OCDropdown<MessengerContact> oCDropdown3 = this.mParticipantDropdown;
            oCDropdown3.setEventHandler(this.mPanelApp);
            oCDropdown3.setItems(AnonymousClass001.A0m());
            OCDropdown<MessengerContact> oCDropdown4 = this.mParticipantDropdown;
            oCDropdown4.setOnItemClick(new Function() { // from class: com.oculus.panelapp.messenger.views.DraftThreadParticipantsDropdown$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return DraftThreadParticipantsDropdown.this.m422xf17b006d((MessengerContact) obj);
                }
            });
            oCDropdown4.mContentView.setTag("test_draft_thread_participants_dropdown");
        } else {
            oCDropdown.dismiss();
            this.mParticipantDropdown.toggle(view, false);
        }
        updateParticipantDropdownItems(str);
    }

    public DraftThreadParticipantsDropdown(Context context, MessengerPanelApp messengerPanelApp) {
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        this.mHandler = C1Gd.A0I(context);
    }

    public void destroy() {
        clearProfilePictureTargets();
        this.mMessengerContactProfilePictureMap = null;
        this.mMessengerContactProfilePictureFullColorMap = null;
        this.mProfilePictureTargets = null;
        OCDropdown<MessengerContact> oCDropdown = this.mParticipantDropdown;
        if (oCDropdown != null) {
            oCDropdown.setIconMap(AnonymousClass001.A0p());
            this.mParticipantDropdown.setItems(AnonymousClass001.A0m());
            OCDropdown<MessengerContact> oCDropdown2 = this.mParticipantDropdown;
            oCDropdown2.setEventHandler(null);
            oCDropdown2.dismiss();
            this.mParticipantDropdown = null;
        }
    }

    /* renamed from: lambda$show$0$com-oculus-panelapp-messenger-views-DraftThreadParticipantsDropdown, reason: not valid java name */
    public /* synthetic */ Object m422xf17b006d(MessengerContact messengerContact) {
        return Boolean.valueOf(onClickUserItem(messengerContact));
    }
}
