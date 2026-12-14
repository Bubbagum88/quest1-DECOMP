package com.oculus.common.socialtablet.navbar;

import android.content.ComponentCallbacks2;
import android.content.Context;
import android.content.IntentFilter;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.drawable.Drawable;
import android.service.notification.StatusBarNotification;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.databinding.SocialTabletBlendedPeopleSideNavBinding;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.notif.SocialNotificationBroadcastReceiver;
import com.oculus.common.socialtablet.notif.SocialNotificationUtils;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.unifiednux.UnifiedNuxDialogManager;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.common.socialtablet.util.EducationTooltip;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.notifications.NotificationDataSetListener;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletSideNav extends ConstraintLayout implements NotificationDataSetListener, ComponentCallbacks2 {
    public static final String HAS_READ_ALL_FB_MESSENGER_NOTIFS = "has_read_all_fb_messenger_notifs";
    public static final String HAS_READ_ALL_OC_CHATS_NOTIFS = "has_read_all_oc_chats_notifs";
    public static final String NOTIF_CHANGE_ACTION = "com.oculus.intent.action.NOTIF_CHANGE";
    public static final String TAG = "SocialTabletSideNav";

    @VisibleForTesting
    public SocialTabletBlendedPeopleSideNavBinding mBlendedPeopleSideNavBinding;
    public SocialTabletBlendedPeopleSideNavViewModel mBlendedPeopleSideNavViewModel;

    @VisibleForTesting
    public Boolean mIsOcCommunicatorEnabled;
    public long mLastNotificationPostTime;

    @Nullable
    public MemoryPressureObserver mMemoryPressureObserver;

    @Nullable
    @VisibleForTesting
    public EducationTooltip mMessengerCallEduTooltip;
    public long mNewNotificationPostTime;
    public SocialNotificationBroadcastReceiver mNotificationBroadcastReceiver;
    public final NotificationDataSetService mNotificationDataSetService;

    @Nullable
    public SocialTabletPanelApp mPanelApp;
    public final PreferencesManager mPreferencesManager;
    public final Set<String> mReadNotificationKeys;

    @Nullable
    public OCTooltip mSideNavButtonTooltip;
    public boolean mUnderMemoryPressure;

    private void initializeBlendedPeopleSideNavButtons() {
        OCButton oCButton = this.mBlendedPeopleSideNavBinding.sideNavBlendedPeopleButton;
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mBlendedPeopleSideNavViewModel;
        boolean A1Z = AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel.mTabletType, SocialTabletType.BLENDED_PEOPLE);
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.SIDE_NAV_BLENDED_PEOPLE_BUTTON;
        SystemUXRoute systemUXRoute = SystemUXRoute.AUI_PEOPLE_BLENDED;
        String contactListDefaultNavigation = PeopleNavigationUtil.getContactListDefaultNavigation(this.mPanelApp);
        Context context = getContext();
        Resources resources = context.getResources();
        int peopleHomeVisibility = this.mBlendedPeopleSideNavViewModel.getPeopleHomeVisibility();
        int i = R.string.people_button_title;
        if (peopleHomeVisibility == 0) {
            i = R.string.social_tablet_slim_side_nav_contacts_tooltip;
        }
        setUpSideNavButton(oCButton, A1Z, clickEventButtonId, systemUXRoute, contactListDefaultNavigation, resources.getString(i));
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel2 = this.mBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel2 != null && socialTabletBlendedPeopleSideNavViewModel2.getPeopleHomeVisibility() == 0) {
            getContext();
            Drawable drawable = context.getDrawable(R.drawable.social_tablet_contacts_list_nav_button);
            if (drawable != null) {
                drawable.setColorFilter(new PorterDuffColorFilter(-1, PorterDuff.Mode.SRC_ATOP));
                this.mBlendedPeopleSideNavBinding.sideNavBlendedPeopleButton.setBackgroundDrawable(drawable);
            }
            OCButton oCButton2 = this.mBlendedPeopleSideNavBinding.sideNavPeopleHomeButton;
            SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel3 = this.mBlendedPeopleSideNavViewModel;
            SocialTabletType socialTabletType = SocialTabletType.PEOPLE_HUB;
            boolean A1Z2 = AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel3.mTabletType, socialTabletType);
            ClickEventButtonId clickEventButtonId2 = ClickEventButtonId.SIDE_NAV_PEOPLE_HUB_BUTTON;
            String name = socialTabletType.name();
            getContext();
            setUpSideNavButton(oCButton2, A1Z2, clickEventButtonId2, systemUXRoute, name, context.getResources().getString(R.string.social_tablet_slim_side_nav_people_hub_tooltip));
        }
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel4 = this.mBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel4 != null && socialTabletBlendedPeopleSideNavViewModel4.getPartiesVisibility() == 0) {
            OCButton oCButton3 = this.mBlendedPeopleSideNavBinding.sideNavPartiesButton;
            SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel5 = this.mBlendedPeopleSideNavViewModel;
            boolean A1Z3 = AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel5.mTabletType, SocialTabletType.PARTIES);
            ClickEventButtonId clickEventButtonId3 = ClickEventButtonId.SIDE_NAV_PARTIES_BUTTON;
            SystemUXRoute systemUXRoute2 = SystemUXRoute.AUI_SOCIAL_PARTIES;
            getContext();
            setUpSideNavButton(oCButton3, A1Z3, clickEventButtonId3, systemUXRoute2, context.getResources().getString(R.string.tablet_title_social_parties));
        }
        OCButton oCButton4 = this.mBlendedPeopleSideNavBinding.sideNavFbMessengerButton;
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel6 = this.mBlendedPeopleSideNavViewModel;
        boolean A1Z4 = AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel6.mTabletType, SocialTabletType.MESSENGER);
        ClickEventButtonId clickEventButtonId4 = ClickEventButtonId.SIDE_NAV_FB_MESSENGER_BUTTON;
        SystemUXRoute systemUXRoute3 = SystemUXRoute.AUI_MESSENGER;
        getContext();
        setUpSideNavButton(oCButton4, A1Z4, clickEventButtonId4, systemUXRoute3, context.getResources().getString(R.string.tablet_title_fb));
        getContext();
        boolean A0f = C1Gf.A0f(context);
        getContext();
        Resources resources2 = context.getResources();
        int i2 = R.string.tablet_title_oc;
        if (A0f) {
            i2 = R.string.tablet_title_chats;
        }
        String string = resources2.getString(i2);
        OCButton oCButton5 = this.mBlendedPeopleSideNavBinding.sideNavOcChatsButton;
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel7 = this.mBlendedPeopleSideNavViewModel;
        setUpSideNavButton(oCButton5, AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel7.mTabletType, SocialTabletType.OC_CHATS), ClickEventButtonId.SIDE_NAV_OC_CHATS_BUTTON, SystemUXRoute.AUI_CHATS, string);
        if (this.mIsOcCommunicatorEnabled.booleanValue()) {
            OCButton oCButton6 = this.mBlendedPeopleSideNavBinding.sideNavOcCommunicatorButton;
            SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel8 = this.mBlendedPeopleSideNavViewModel;
            setUpSideNavButton(oCButton6, AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel8.mTabletType, SocialTabletType.COMMUNICATOR), ClickEventButtonId.SIDE_NAV_OC_COMMUNICATOR_BUTTON, SystemUXRoute.AUI_OC_COMMUNICATOR, string);
        }
        OCButton oCButton7 = this.mBlendedPeopleSideNavBinding.sideNavBlendedSettingsButton;
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel9 = this.mBlendedPeopleSideNavViewModel;
        boolean A1Z5 = AnonymousClass001.A1Z(socialTabletBlendedPeopleSideNavViewModel9.mTabletType, SocialTabletType.SETTINGS);
        ClickEventButtonId clickEventButtonId5 = ClickEventButtonId.SIDE_NAV_BLENDED_SETTINGS_BUTTON;
        SystemUXRoute systemUXRoute4 = SystemUXRoute.AUI_SOCIAL_SETTINGS;
        getContext();
        setUpSideNavButton(oCButton7, A1Z5, clickEventButtonId5, systemUXRoute4, context.getResources().getString(R.string.tablet_title_social_settings));
    }

    @Override // android.view.View, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // com.oculus.notifications.NotificationDataSetListener
    public void onDataSetChanged() {
        checkNotifications(true);
    }

    @Override // android.content.ComponentCallbacks
    public void onLowMemory() {
    }

    /* renamed from: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$socialtablet$navbar$ProfileType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$common$socialtablet$util$SocialTabletType;

        static {
            int[] iArr = new int[ProfileType.values().length];
            $SwitchMap$com$oculus$common$socialtablet$navbar$ProfileType = iArr;
            try {
                iArr[ProfileType.FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ProfileType.OCULUS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[SocialTabletType.values().length];
            $SwitchMap$com$oculus$common$socialtablet$util$SocialTabletType = iArr2;
            try {
                iArr2[SocialTabletType.MESSENGER.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[SocialTabletType.OC_CHATS.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[SocialTabletType.COMMUNICATOR.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    private void activeCallButtonClicked() {
        SocialTabletPanelApp socialTabletPanelApp;
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel == null || (socialTabletPanelApp = this.mPanelApp) == null) {
            return;
        }
        ClickEventButtonId buttonID = socialTabletBlendedPeopleSideNavViewModel.getButtonID();
        SystemUXRoute callAppRoute = socialTabletBlendedPeopleSideNavViewModel.getCallAppRoute();
        if (buttonID == null || callAppRoute == null) {
            return;
        }
        socialTabletPanelApp.logButtonClick(buttonID, SurfaceType.SIDE_NAV);
        ((AndroidPanelApp) this.mPanelApp).mFrameCommandChannel.launch(callAppRoute.path());
    }

    private void checkNotifications(boolean z) {
        this.mNewNotificationPostTime = this.mLastNotificationPostTime;
        List<StatusBarNotification> A0v = AnonymousClass001.A0v(this.mNotificationDataSetService.getAllNotificationKeys().stream().map(new Function() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialTabletSideNav.this.mNotificationDataSetService.getNotification((String) obj);
            }
        }).filter(new Predicate() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda7
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }).filter(new Predicate() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda6
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return SocialTabletSideNav.this.m116x15006274((StatusBarNotification) obj);
            }
        }));
        A0v.size();
        if (A0v.isEmpty()) {
            return;
        }
        if (!DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
            checkForUnreadNotifs(A0v, z);
        } else {
            checkUnreadThreadsCount(A0v, this.mLastNotificationPostTime);
            this.mLastNotificationPostTime = this.mNewNotificationPostTime;
        }
    }

    private void initializeAndFetchNotifications() {
        NotificationDataSetService notificationDataSetService = this.mNotificationDataSetService;
        Context context = getContext();
        notificationDataSetService.connectToProvider(context);
        this.mNotificationDataSetService.registerDataSetListener(this);
        this.mNotificationBroadcastReceiver = new SocialNotificationBroadcastReceiver();
        IntentFilter intentFilter = new IntentFilter(NOTIF_CHANGE_ACTION);
        getContext();
        context.registerReceiver(this.mNotificationBroadcastReceiver, intentFilter);
        checkNotifications(false);
    }

    private void initializeBlendedPeopleSizeNavViewModel(SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        this.mBlendedPeopleSideNavViewModel = socialTabletBlendedPeopleSideNavViewModel;
        this.mBlendedPeopleSideNavBinding.setViewModel(socialTabletBlendedPeopleSideNavViewModel);
        OCButton oCButton = this.mBlendedPeopleSideNavBinding.sideNavCallButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSideNav.this.m118x44ae6be9(view);
            }
        };
        oCButton.mEventHandler = this.mPanelApp;
    }

    private void setNotifBadge(SocialTabletType socialTabletType, Set<String> set) {
        boolean z;
        if (AnonymousClass001.A1Z(this.mBlendedPeopleSideNavViewModel.mTabletType, socialTabletType)) {
            this.mReadNotificationKeys.addAll(set);
            z = true;
        } else {
            setChatIconBadge(socialTabletType);
            z = false;
        }
        setHasReadAllNotifs(socialTabletType, z);
    }

    private void setUpSideNavButton(final OCButton oCButton, final boolean z, final ClickEventButtonId clickEventButtonId, final SystemUXRoute systemUXRoute, @Nullable final String str, final String str2) {
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialTabletSideNav.this.m119x60d86df6(z, clickEventButtonId, systemUXRoute, str, view);
            }
        };
        oCButton.mEventHandler = this.mPanelApp;
        oCButton.mOnHoverListener = new View.OnHoverListener() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return SocialTabletSideNav.this.m120x718e3ab7(str2, oCButton, view, motionEvent);
            }
        };
        oCButton.setSelected(z);
    }

    public void destroy() {
        this.mNotificationDataSetService.unregisterDataSetListener(this);
        if (this.mMemoryPressureObserver != null) {
            this.mMemoryPressureObserver = null;
            getContext().unregisterComponentCallbacks(this);
        }
        SocialTabletBlendedPeopleSideNavBinding socialTabletBlendedPeopleSideNavBinding = this.mBlendedPeopleSideNavBinding;
        if (socialTabletBlendedPeopleSideNavBinding != null) {
            OCButton oCButton = socialTabletBlendedPeopleSideNavBinding.sideNavBlendedPeopleButton;
            oCButton.mOnClickListener = null;
            oCButton.mEventHandler = null;
            oCButton.mOnHoverListener = null;
            OCButton oCButton2 = socialTabletBlendedPeopleSideNavBinding.sideNavFbMessengerButton;
            oCButton2.mOnClickListener = null;
            oCButton2.mEventHandler = null;
            oCButton2.mOnHoverListener = null;
            OCButton oCButton3 = socialTabletBlendedPeopleSideNavBinding.sideNavOcChatsButton;
            oCButton3.mOnClickListener = null;
            oCButton3.mEventHandler = null;
            oCButton3.mOnHoverListener = null;
            OCButton oCButton4 = socialTabletBlendedPeopleSideNavBinding.sideNavBlendedSettingsButton;
            oCButton4.mOnClickListener = null;
            oCButton4.mEventHandler = null;
            oCButton4.mOnHoverListener = null;
            OCButton oCButton5 = socialTabletBlendedPeopleSideNavBinding.sideNavOcCommunicatorButton;
            oCButton5.mOnClickListener = null;
            oCButton5.mEventHandler = null;
            oCButton5.mOnHoverListener = null;
            OCButton oCButton6 = socialTabletBlendedPeopleSideNavBinding.sideNavPartiesButton;
            oCButton6.mOnClickListener = null;
            oCButton6.mEventHandler = null;
            oCButton6.mOnHoverListener = null;
        }
        this.mMessengerCallEduTooltip = null;
        this.mNotificationDataSetService.unregisterDataSetListener(this);
        getContext().unregisterReceiver(this.mNotificationBroadcastReceiver);
        this.mReadNotificationKeys.clear();
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.destroy();
        }
    }

    @Initializer
    public void initialize(SocialTabletPanelApp socialTabletPanelApp, SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel) {
        this.mPanelApp = socialTabletPanelApp;
        Context context = getContext();
        this.mIsOcCommunicatorEnabled = Boolean.valueOf(DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_READ));
        getContext();
        this.mBlendedPeopleSideNavBinding = SocialTabletBlendedPeopleSideNavBinding.inflate(LayoutInflater.from(context), this, true);
        initializeBlendedPeopleSizeNavViewModel(socialTabletBlendedPeopleSideNavViewModel);
        initializeBlendedPeopleSideNavButtons();
        initializeAndFetchNotifications();
        getContext();
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MESSENGER_VR_TOOLTIP_MEMORY_GATE)) {
            MemoryPressureObserver memoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.common.socialtablet.navbar.SocialTabletSideNav$$ExternalSyntheticLambda4
                @Override // com.oculus.memorypressure.MemoryPressureCallback
                public final void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                    SocialTabletSideNav.this.m117xa1c0b001(memoryPressure);
                }
            });
            this.mMemoryPressureObserver = memoryPressureObserver;
            this.mUnderMemoryPressure = AnonymousClass001.A1Z(memoryPressureObserver.getCurrentMemoryPressureState(), MemoryPressure.Critical);
            getContext();
            context.registerComponentCallbacks(this);
        }
        maybeShowUnifiedNuxDialog();
    }

    /* renamed from: lambda$checkNotifications$2$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ StatusBarNotification m115x44a95b3(String str) {
        return this.mNotificationDataSetService.getNotification(str);
    }

    /* renamed from: lambda$initialize$0$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ void m117xa1c0b001(MemoryPressure memoryPressure) {
        this.mUnderMemoryPressure = AnonymousClass001.A1Z(memoryPressure, MemoryPressure.Critical);
    }

    /* renamed from: lambda$setUpSideNavButton$4$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ void m119x60d86df6(boolean z, ClickEventButtonId clickEventButtonId, SystemUXRoute systemUXRoute, String str, View view) {
        SocialTabletPanelApp socialTabletPanelApp;
        if (z || (socialTabletPanelApp = this.mPanelApp) == null) {
            return;
        }
        socialTabletPanelApp.logButtonClick(clickEventButtonId, SurfaceType.SIDE_NAV);
        this.mBlendedPeopleSideNavViewModel.launchTablet(((AndroidPanelApp) this.mPanelApp).mFrameCommandChannel, systemUXRoute, str);
    }

    @Override // android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        MemoryPressureObserver memoryPressureObserver = this.mMemoryPressureObserver;
        if (memoryPressureObserver != null) {
            memoryPressureObserver.onNativeTrimMemory(i);
        }
    }

    public SocialTabletSideNav(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mIsOcCommunicatorEnabled = C1Gc.A0h();
        this.mReadNotificationKeys = AnonymousClass001.A0q();
        this.mLastNotificationPostTime = 0L;
        this.mNewNotificationPostTime = 0L;
        this.mNotificationDataSetService = NotificationDataSetService.Loader.getInstance();
        this.mPreferencesManager = new PreferencesManager();
    }

    private void checkForUnreadNotifs(List<StatusBarNotification> list, boolean z) {
        HashSet A0q = AnonymousClass001.A0q();
        HashSet A0q2 = AnonymousClass001.A0q();
        for (StatusBarNotification statusBarNotification : list) {
            if (!this.mReadNotificationKeys.contains(statusBarNotification.getKey())) {
                if (NotifAttributeChecker.isFBMessengerNotification(statusBarNotification)) {
                    A0q2.add(statusBarNotification.getKey());
                } else if (NotifAttributeChecker.isOcChatsNotification(statusBarNotification)) {
                    A0q.add(statusBarNotification.getKey());
                }
            }
        }
        list.size();
        A0q2.size();
        A0q.size();
        if (!A0q2.isEmpty()) {
            if (z || !getHasReadAllNotifs(ProfileType.FACEBOOK)) {
                setNotifBadge(SocialTabletType.MESSENGER, A0q2);
            } else {
                this.mReadNotificationKeys.addAll(A0q2);
            }
        }
        if (A0q.isEmpty()) {
            return;
        }
        if (z || !getHasReadAllNotifs(ProfileType.OCULUS)) {
            setNotifBadge(this.mIsOcCommunicatorEnabled.booleanValue() ? SocialTabletType.COMMUNICATOR : SocialTabletType.OC_CHATS, A0q);
        } else {
            this.mReadNotificationKeys.addAll(A0q);
        }
    }

    private void checkUnreadThreadsCount(List<StatusBarNotification> list, long j) {
        SocialTabletBlendedPeopleSideNavBinding socialTabletBlendedPeopleSideNavBinding;
        SocialTabletBlendedPeopleSideNavBinding socialTabletBlendedPeopleSideNavBinding2;
        Integer oCChatsUnreadThreadsCount = SocialNotificationUtils.getOCChatsUnreadThreadsCount(list, j);
        if (oCChatsUnreadThreadsCount != null && (socialTabletBlendedPeopleSideNavBinding2 = this.mBlendedPeopleSideNavBinding) != null) {
            (this.mIsOcCommunicatorEnabled.booleanValue() ? socialTabletBlendedPeopleSideNavBinding2.sideNavOcCommunicatorBadge : socialTabletBlendedPeopleSideNavBinding2.sideNavOcChatsBadge).setActivated(AnonymousClass001.A1R(oCChatsUnreadThreadsCount.intValue()));
        }
        Integer fBMessengerUnreadThreadsCount = SocialNotificationUtils.getFBMessengerUnreadThreadsCount(list, j);
        if (fBMessengerUnreadThreadsCount == null || (socialTabletBlendedPeopleSideNavBinding = this.mBlendedPeopleSideNavBinding) == null) {
            return;
        }
        socialTabletBlendedPeopleSideNavBinding.sideNavFbMessengerBadge.setActivated(AnonymousClass001.A1R(fBMessengerUnreadThreadsCount.intValue()));
    }

    private boolean getHasReadAllNotifs(ProfileType profileType) {
        Pair pair = this.mPreferencesManager.getBoolean(profileType.ordinal() != 0 ? HAS_READ_ALL_OC_CHATS_NOTIFS : HAS_READ_ALL_FB_MESSENGER_NOTIFS);
        if (pair != null) {
            return AnonymousClass001.A1Y(pair.first) && AnonymousClass001.A1Y(pair.second);
        }
        return false;
    }

    private boolean isFollowEnabled(Context context) {
        return SimileAccountUtil.isSimileAccount(context);
    }

    private void setChatIconBadge(SocialTabletType socialTabletType) {
        View view;
        switch (socialTabletType.ordinal()) {
            case 2:
                view = this.mBlendedPeopleSideNavBinding.sideNavOcChatsBadge;
                break;
            case 3:
                view = this.mBlendedPeopleSideNavBinding.sideNavFbMessengerBadge;
                break;
            case 4:
                view = this.mBlendedPeopleSideNavBinding.sideNavOcCommunicatorBadge;
                break;
            default:
                return;
        }
        view.setActivated(true);
    }

    private void setHasReadAllNotifs(SocialTabletType socialTabletType, boolean z) {
        PreferencesManager preferencesManager;
        String str;
        switch (socialTabletType.ordinal()) {
            case 2:
            case 4:
                preferencesManager = this.mPreferencesManager;
                str = HAS_READ_ALL_OC_CHATS_NOTIFS;
                break;
            case 3:
                preferencesManager = this.mPreferencesManager;
                str = HAS_READ_ALL_FB_MESSENGER_NOTIFS;
                break;
            default:
                return;
        }
        preferencesManager.set(str, z);
    }

    /* renamed from: lambda$checkNotifications$3$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ boolean m116x15006274(StatusBarNotification statusBarNotification) {
        if (statusBarNotification.getPostTime() > this.mNewNotificationPostTime) {
            this.mNewNotificationPostTime = statusBarNotification.getPostTime();
        }
        return SocialNotificationUtils.shouldUseUnreadThreadsCountForAnyMessaging(statusBarNotification);
    }

    /* renamed from: lambda$initializeBlendedPeopleSizeNavViewModel$1$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ void m118x44ae6be9(View view) {
        activeCallButtonClicked();
    }

    /* renamed from: lambda$setUpSideNavButton$5$com-oculus-common-socialtablet-navbar-SocialTabletSideNav, reason: not valid java name */
    public /* synthetic */ boolean m120x718e3ab7(String str, OCButton oCButton, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            SocialTabletPanelApp socialTabletPanelApp = this.mPanelApp;
            if (socialTabletPanelApp != null && !socialTabletPanelApp.getMemoryGating().shouldGate()) {
                if (this.mSideNavButtonTooltip == null) {
                    OCTooltip oCTooltip = new OCTooltip(getContext());
                    this.mSideNavButtonTooltip = oCTooltip;
                    oCTooltip.setDismissButtonVisibility(false);
                }
                this.mSideNavButtonTooltip.configureTooltip(str, OCTooltip.OCTooltipPosition.RIGHT, oCButton, this.mPanelApp, null);
                if (DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.OC_PEOPLE_SIDENAV_BUTTON_TOOLTIPS)) {
                    this.mSideNavButtonTooltip.show(0, 0);
                }
            }
        } else {
            if (actionMasked != 10) {
                return false;
            }
            OCTooltip oCTooltip2 = this.mSideNavButtonTooltip;
            if (oCTooltip2 != null) {
                oCTooltip2.dismiss();
                this.mSideNavButtonTooltip = null;
                return true;
            }
        }
        return true;
    }

    @VisibleForTesting
    public boolean maybeShowUnifiedNuxDialog() {
        SocialTabletPanelApp socialTabletPanelApp;
        Context context = getContext();
        if (SimileAccountUtil.isSimileAccount(context)) {
            return false;
        }
        if (AnonymousClass001.A1Z(this.mBlendedPeopleSideNavViewModel.mTabletType, SocialTabletType.REAUTH) || (socialTabletPanelApp = this.mPanelApp) == null) {
            return false;
        }
        DialogManager dialogManager = socialTabletPanelApp.getDialogManager();
        getContext();
        return new UnifiedNuxDialogManager(dialogManager, context, this.mPanelApp.getLogger()).maybeShowDialog();
    }

    private void setUpSideNavButton(OCButton oCButton, boolean z, ClickEventButtonId clickEventButtonId, SystemUXRoute systemUXRoute, String str) {
        setUpSideNavButton(oCButton, z, clickEventButtonId, systemUXRoute, null, str);
    }
}
