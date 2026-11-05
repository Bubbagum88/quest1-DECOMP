package com.oculus.panelapp.notifications;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import androidx.lifecycle.Observer;
import androidx.recyclerview.widget.DefaultItemAnimator;
import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Strings;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.funnellogger.model.Surface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationSeenStateTracker;
import com.oculus.notifications.NotificationsType;
import com.oculus.notifications.view.NotificationViewConfiguration;
import com.oculus.notifications.view.ToastConfigurationUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.PresetNotificationContextMenuItem;
import com.oculus.panelapp.notifications.databinding.NotificationFeedItemQdsBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;

@SuppressLint({"NonNullAnnotationDetector"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationsFeedListAdapter extends RecyclerView.Adapter<AbstractNotificationViewHolder> implements INotificationsFeedAdapter {
    private static final String TAG = "NotificationsFeedListAdapter";

    @Nullable
    private OCDropdown mActiveDropdown;
    private boolean mChildrenAdapter;

    @Nullable
    private SimpleClickLogger mClickLogger;
    private final Context mContext;
    private List<NativeNotification> mCurrentList;
    private final boolean mGroupNotifs;

    @Nullable
    private NotificationsType mNotificationType;
    private final INotificationsView mNotificationsView;
    private final NotificationsPanelApp mPanelApp;
    private boolean renderListenerSet;

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public /* bridge */ /* synthetic */ void onBindViewHolder(@NonNull RecyclerView.ViewHolder viewHolder, int i, @NonNull List list) {
        onBindViewHolder((AbstractNotificationViewHolder) viewHolder, i, (List<Object>) list);
    }

    public NotificationsFeedListAdapter(Context context, INotificationsView iNotificationsView, boolean z) {
        this.mCurrentList = new ArrayList();
        this.renderListenerSet = false;
        this.mChildrenAdapter = false;
        this.mContext = context;
        this.mNotificationsView = iNotificationsView;
        this.mPanelApp = this.mNotificationsView.getViewModel().getPanelApp();
        this.mChildrenAdapter = z;
        this.mGroupNotifs = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.NOTIFICATIONS_VR_FEED_GROUP);
        if (!this.mChildrenAdapter) {
            this.mNotificationsView.getViewModel().getCurrentCategory().observe(this.mNotificationsView, new Observer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$NJehSNKU1MUYJz69i-LRugSfSx8
                @Override // androidx.lifecycle.Observer
                public final void onChanged(Object obj) {
                    this.f$0.lambda$new$0$NotificationsFeedListAdapter((NotificationsType) obj);
                }
            });
        }
        initializeLogger();
    }

    public /* synthetic */ void lambda$new$0$NotificationsFeedListAdapter(NotificationsType notificationsType) {
        this.mNotificationType = notificationsType;
    }

    private void initializeLogger() {
        this.mClickLogger = new SimpleClickLogger(this.mPanelApp, this.mContext);
    }

    public NotificationsFeedListAdapter(Context context, INotificationsView iNotificationsView) {
        this(context, iNotificationsView, false);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NonNull
    public AbstractNotificationViewHolder onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        NotificationFeedItemQdsBinding notificationFeedItemQdsBindingInflate = NotificationFeedItemQdsBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false);
        notificationFeedItemQdsBindingInflate.moreButton.setEventHandler(this.mPanelApp);
        notificationFeedItemQdsBindingInflate.hideChildrenButton.setEventHandler(this.mPanelApp);
        return new NativeAppOds2NotificationViewHolder(notificationFeedItemQdsBindingInflate, this.mNotificationsView);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NonNull AbstractNotificationViewHolder abstractNotificationViewHolder, int i) {
        NativeNotification nativeNotification = this.mCurrentList.get(i);
        abstractNotificationViewHolder.bindModel(nativeNotification);
        setNotifRenderListener(abstractNotificationViewHolder.itemView);
        if (this.mGroupNotifs) {
            initChildrenRecyclerView((NativeAppOds2NotificationViewHolder) abstractNotificationViewHolder, nativeNotification);
        }
    }

    private void initChildrenRecyclerView(NativeAppOds2NotificationViewHolder nativeAppOds2NotificationViewHolder, NativeNotification nativeNotification) {
        OCRecyclerView oCRecyclerView = nativeAppOds2NotificationViewHolder.getBinding().notificationChildren;
        oCRecyclerView.setItemAnimator(new DefaultItemAnimator());
        NotificationsFeedListAdapter notificationsFeedListAdapter = (NotificationsFeedListAdapter) oCRecyclerView.getAdapter();
        if (notificationsFeedListAdapter == null && nativeNotification.hasChildren() && nativeNotification.isExpanded()) {
            oCRecyclerView.setLayoutManager(new LinearLayoutManager(this.mContext) { // from class: com.oculus.panelapp.notifications.NotificationsFeedListAdapter.1
                @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
                public boolean supportsPredictiveItemAnimations() {
                    return false;
                }
            });
            notificationsFeedListAdapter = new NotificationsFeedListAdapter(this.mContext, this.mNotificationsView, true);
            oCRecyclerView.setAdapter(notificationsFeedListAdapter);
            oCRecyclerView.setHasFixedSize(true);
            oCRecyclerView.setNestedScrollingEnabled(false);
            oCRecyclerView.setItemViewCacheSize(10);
            oCRecyclerView.getRecycledViewPool().setMaxRecycledViews(0, 0);
            oCRecyclerView.addOnScrollListener(new NotificationsListScrollListener(this.mNotificationsView.getViewModel()));
        }
        if (notificationsFeedListAdapter != null) {
            notificationsFeedListAdapter.submitList(nativeNotification.getSortedChildren());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logGroupClickEvent(NativeNotification nativeNotification, ClickEvent clickEvent) {
        SimpleClickLogger simpleClickLogger = this.mClickLogger;
        if (simpleClickLogger != null) {
            simpleClickLogger.logClick(Surface.NOTIFICATION, nativeNotification.getRaw().getPackageName(), String.valueOf(SubSurface.FEED), nativeNotification.getFBID(), clickEvent);
        }
    }

    public void onBindViewHolder(@NonNull AbstractNotificationViewHolder abstractNotificationViewHolder, int i, @NonNull List<Object> list) {
        abstractNotificationViewHolder.updateTimeStamp(this.mCurrentList.get(i));
        if (list.isEmpty()) {
            super.onBindViewHolder((NotificationsFeedListAdapter) abstractNotificationViewHolder, i, list);
            return;
        }
        float f = ((Bundle) list.get(0)).getFloat(NotificationsFeedListAdapterDiffUtilCallback.DOWNLOAD_PROGRESS_KEY, Float.NEGATIVE_INFINITY);
        if (f == Float.NEGATIVE_INFINITY && NotificationsFeedListAdapterDiffUtilCallback.isDownloadNotif(this.mCurrentList.get(i))) {
            super.onBindViewHolder((NotificationsFeedListAdapter) abstractNotificationViewHolder, i, list);
        } else if (f <= 0.0f || f > 1.0f) {
            super.onBindViewHolder((NotificationsFeedListAdapter) abstractNotificationViewHolder, i, list);
        } else {
            Log.v(TAG, "Performing partial update of progress");
            abstractNotificationViewHolder.update(this.mCurrentList.get(i), (Bundle) list.get(0));
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mCurrentList.size();
    }

    public void submitList(List<NativeNotification> list) {
        DiffUtil.DiffResult diffResultCalculateDiff = DiffUtil.calculateDiff(new NotificationsFeedListAdapterDiffUtilCallback(this.mCurrentList, list));
        int size = this.mCurrentList.size();
        this.mCurrentList = list;
        diffResultCalculateDiff.dispatchUpdatesTo(this);
        if (this.mChildrenAdapter || this.mCurrentList.size() <= size || size == 0) {
            return;
        }
        this.mNotificationsView.scrollToTop();
    }

    @Override // com.oculus.panelapp.notifications.INotificationsFeedAdapter
    @Nullable
    public IBaseVRNotification getItemInPosition(int i) {
        if (this.mCurrentList.isEmpty() || i > this.mCurrentList.size() - 1 || i < 0) {
            return null;
        }
        return this.mCurrentList.get(i);
    }

    @Override // com.oculus.panelapp.notifications.INotificationsFeedAdapter
    @Nullable
    public NotificationsType getCurrentCategory() {
        return this.mNotificationType;
    }

    @Override // com.oculus.panelapp.notifications.INotificationsFeedAdapter
    public void dismissActiveDropdown() {
        OCDropdown oCDropdown = this.mActiveDropdown;
        if (oCDropdown == null || !oCDropdown.isShowing()) {
            return;
        }
        this.mActiveDropdown.dismiss();
    }

    private void setNotifRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.notifications.NotificationsFeedListAdapter.2
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                NotificationsFeedListAdapter.this.mNotificationsView.onFirstNotifRendered();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void clickNotification(NativeNotification nativeNotification) {
        nativeNotification.setSeenState(NotificationSeenState.CLICKED);
        notifyItemChanged(nativeNotification);
        this.mNotificationsView.getViewModel().syncSeenState(nativeNotification, NotificationSeenState.CLICKED, true, -1);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_NOTIFICATIONS_ITEM);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyItemChanged(NativeNotification nativeNotification) {
        int iIndexOf = this.mCurrentList.indexOf(nativeNotification);
        if (iIndexOf >= 0) {
            Log.v(TAG, "Notifying a change from a click " + iIndexOf);
            notifyItemChanged(iIndexOf);
        }
    }

    public abstract class BaseAppNotificationViewHolder extends AbstractNotificationViewHolder {
        public BaseAppNotificationViewHolder(ViewDataBinding viewDataBinding, INotificationsView iNotificationsView) {
            super(viewDataBinding, iNotificationsView);
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        public void bindModel(NativeNotification nativeNotification) {
            super.bindModel(nativeNotification);
            initializeActionsDropdown(nativeNotification);
            initializePrimaryQuickActionButtonForSocialNotif(nativeNotification);
            setContainerAction(nativeNotification);
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected NotificationsPanelApp getPanelApp() {
            return NotificationsFeedListAdapter.this.mPanelApp;
        }

        public void initializeActionsDropdown(final NativeNotification nativeNotification) {
            final OCDropdown oCDropdown = new OCDropdown(this.itemView.getContext());
            HashMap<Notification.Action, String> map = new HashMap<>();
            HashMap<Notification.Action, Drawable> map2 = new HashMap<>();
            ArrayList<Notification.Action> arrayList = new ArrayList<>();
            Notification.Action[] actionArr = nativeNotification.getRaw().getNotification().actions;
            if (actionArr != null && actionArr.length > 0) {
                Notification.Action socialNotifFirstAction = SocialNotificationsPrimaryQuickActionInFeedUtil.getSocialNotifFirstAction(NotificationsFeedListAdapter.this.mContext, nativeNotification);
                for (Notification.Action action : actionArr) {
                    if (socialNotifFirstAction != action) {
                        PresetNotificationContextMenuItem.ContextActionHolder itemForAction = PresetNotificationContextMenuItem.getItemForAction(nativeNotification, action, NotificationsFeedListAdapter.this.mContext);
                        if (itemForAction != null) {
                            map.put(action, itemForAction.getTitleString());
                            map2.put(action, itemForAction.getDrawable());
                            arrayList.add(action);
                        } else if (TextUtils.isEmpty(action.title) || action.actionIntent == null) {
                            Log.e(NotificationsFeedListAdapter.TAG, "Incomplete action for notification " + nativeNotification.getKey() + ". Skipping");
                        } else {
                            try {
                                Drawable drawableLoadDrawable = Icon.createWithResource(nativeNotification.getRaw().getPackageName(), action.icon).loadDrawable(NotificationsFeedListAdapter.this.mContext);
                                if (drawableLoadDrawable != null) {
                                    map2.put(action, getBitmapDrawable(drawableLoadDrawable));
                                }
                                map.put(action, action.title.toString());
                                arrayList.add(action);
                            } catch (Resources.NotFoundException e) {
                                Log.e(NotificationsFeedListAdapter.TAG, "Drawable resource for action " + ((Object) action.title) + "not found. Skipping", e);
                            }
                        }
                    }
                }
            }
            addCompulsoryActions(nativeNotification, map, map2, arrayList);
            oCDropdown.setTitleMap(map);
            oCDropdown.setIconMap(map2);
            oCDropdown.setItems(arrayList);
            oCDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$BaseAppNotificationViewHolder$CA9vgWEmy9wYlFQQN6sAZ-QMc3c
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return this.f$0.lambda$initializeActionsDropdown$0$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(nativeNotification, (Notification.Action) obj);
                }
            });
            getMoreButton().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$BaseAppNotificationViewHolder$KBWJ79mxmJ6a733LG-OebaF5hwk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeActionsDropdown$1$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(oCDropdown, view);
                }
            });
        }

        public /* synthetic */ Object lambda$initializeActionsDropdown$0$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(NativeNotification nativeNotification, Notification.Action action) throws PendingIntent.CanceledException {
            performContextMenuAction(action, nativeNotification);
            return null;
        }

        public /* synthetic */ void lambda$initializeActionsDropdown$1$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(OCDropdown oCDropdown, View view) {
            NotificationsFeedListAdapter.this.mActiveDropdown = oCDropdown;
            oCDropdown.toggle(view);
        }

        private void initializePrimaryQuickActionButtonForSocialNotif(final NativeNotification nativeNotification) {
            if (!SocialNotificationsPrimaryQuickActionInFeedUtil.isSocialNotifInlineCTAEnabled(NotificationsFeedListAdapter.this.mContext)) {
                Log.d(NotificationsFeedListAdapter.TAG, "IS_SOCIAL_NOTIF_INLINE_CTA_ENABLED GK is failing.");
                return;
            }
            final Notification.Action socialNotifFirstAction = SocialNotificationsPrimaryQuickActionInFeedUtil.getSocialNotifFirstAction(NotificationsFeedListAdapter.this.mContext, nativeNotification);
            if (socialNotifFirstAction == null) {
                Log.d(NotificationsFeedListAdapter.TAG, "Do not find a primary quick action.");
                return;
            }
            OCButton oCButtonAddPrimaryActionButton = SocialNotificationsPrimaryQuickActionInFeedUtil.addPrimaryActionButton(NotificationsFeedListAdapter.this.mContext, getNotificationListItem());
            Log.d(NotificationsFeedListAdapter.TAG, "Configuring primary quick action button.");
            oCButtonAddPrimaryActionButton.setText(socialNotifFirstAction.title);
            try {
                Drawable drawableLoadDrawable = Icon.createWithResource(nativeNotification.getRaw().getPackageName(), socialNotifFirstAction.icon).loadDrawable(NotificationsFeedListAdapter.this.mContext);
                if (drawableLoadDrawable != null) {
                    oCButtonAddPrimaryActionButton.setCompoundDrawablesRelativeWithIntrinsicBounds(getBitmapDrawable(drawableLoadDrawable), (Drawable) null, (Drawable) null, (Drawable) null);
                }
            } catch (Resources.NotFoundException e) {
                Log.e(NotificationsFeedListAdapter.TAG, "resource not found for primary quick action.", e);
            }
            oCButtonAddPrimaryActionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$BaseAppNotificationViewHolder$ZDy6_UPf_BxWYS1otfqKDftPfeY
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws PendingIntent.CanceledException {
                    this.f$0.lambda$initializePrimaryQuickActionButtonForSocialNotif$2$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(socialNotifFirstAction, nativeNotification, view);
                }
            });
            oCButtonAddPrimaryActionButton.setVisibility(0);
        }

        public /* synthetic */ void lambda$initializePrimaryQuickActionButtonForSocialNotif$2$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(Notification.Action action, NativeNotification nativeNotification, View view) throws PendingIntent.CanceledException {
            try {
            } catch (PendingIntent.CanceledException e) {
                Log.e(NotificationsFeedListAdapter.TAG, "Primary quick action intent failed to send", e);
            }
            if (action.actionIntent == null) {
                Log.e(NotificationsFeedListAdapter.TAG, "Action intent is null, unable to perform action");
            } else {
                action.actionIntent.send();
                NotificationsFeedListAdapter.this.clickNotification(nativeNotification);
            }
        }

        private void addCompulsoryActions(NativeNotification nativeNotification, HashMap<Notification.Action, String> map, HashMap<Notification.Action, Drawable> map2, ArrayList<Notification.Action> arrayList) {
            Notification.Action action = new Notification.Action(-1, NotificationsFeedListAdapter.this.mContext.getString(R.string.notifications_remove), null);
            map.put(action, NotificationsFeedListAdapter.this.mContext.getString(R.string.notifications_remove));
            map2.put(action, NotificationsFeedListAdapter.this.mContext.getDrawable(R.drawable.ic_trash_button));
            arrayList.add(action);
            if (Strings.isNullOrEmpty(nativeNotification.getFBID()) || !DeviceConfigHelper.getBoolean(NotificationsFeedListAdapter.this.mContext, SystemUXDeviceConfig.NOTIFICATION_VR_INSPECTOR)) {
                return;
            }
            Notification.Action action2 = new Notification.Action(R.drawable.ic_facebook_button, NotificationsFeedListAdapter.this.mContext.getString(R.string.notifications_inspect), null);
            map.put(action2, NotificationsFeedListAdapter.this.mContext.getString(R.string.notifications_inspect));
            map2.put(action2, NotificationsFeedListAdapter.this.mContext.getDrawable(R.drawable.ic_facebook_button));
            arrayList.add(action2);
        }

        public void performContextMenuAction(Notification.Action action, NativeNotification nativeNotification) throws PendingIntent.CanceledException {
            if (action == null || TextUtils.isEmpty(action.title)) {
                Log.e(NotificationsFeedListAdapter.TAG, "Action is incomplete, unable able to perform action");
                return;
            }
            String string = action.title.toString();
            if (NotificationsFeedListAdapter.this.mContext.getResources().getString(PresetNotificationContextMenuItem.REMOVE.getStringId()).equals(string)) {
                NotificationSeenStateTracker.removeFromCache(nativeNotification.getKey());
                this.mNotificationsView.getViewModel().removeNotification(nativeNotification);
                this.mNotificationsView.getViewModel().syncSeenState(nativeNotification, NotificationSeenState.DISMISSED, true, -1);
                return;
            }
            if (NotificationsFeedListAdapter.this.mContext.getResources().getString(PresetNotificationContextMenuItem.INSPECT.getStringId()).equals(string)) {
                NotificationsFeedListAdapter.this.mPanelApp.actionNavigateModal(NotificationUtil.NOTIFICATION_INSPECTOR, "/id/" + nativeNotification.getFBID());
            }
            if (NotificationsFeedListAdapter.this.mContext.getResources().getString(PresetNotificationContextMenuItem.INFO.getStringId()).equals(string)) {
                if (getNativeNotification() == null) {
                    Log.e(NotificationsFeedListAdapter.TAG, "Can not get the notification from view binding");
                    return;
                }
                PendingIntent primaryActionIntent = getNativeNotification().getPrimaryActionIntent();
                if (primaryActionIntent == null) {
                    Log.e(NotificationsFeedListAdapter.TAG, "Action intent is null, unable to perform action for " + string);
                    return;
                }
                try {
                    primaryActionIntent.send();
                    return;
                } catch (PendingIntent.CanceledException e) {
                    Log.e(NotificationsFeedListAdapter.TAG, "Could not send intent from action", e);
                    return;
                }
            }
            PendingIntent pendingIntent = action.actionIntent;
            if (pendingIntent == null) {
                Log.e(NotificationsFeedListAdapter.TAG, "Action intent is null, unable to perform action for " + string);
                return;
            }
            try {
                pendingIntent.send();
            } catch (PendingIntent.CanceledException e2) {
                Log.e(NotificationsFeedListAdapter.TAG, "Failure to send action " + ((Object) action.title) + " for notif " + nativeNotification.getKey(), e2);
            }
        }

        private BitmapDrawable getBitmapDrawable(Drawable drawable) {
            if (drawable instanceof BitmapDrawable) {
                return (BitmapDrawable) drawable;
            }
            return new BitmapDrawable(NotificationsFeedListAdapter.this.mContext.getResources(), getBitmapFromDrawable(drawable));
        }

        private Bitmap getBitmapFromDrawable(Drawable drawable) {
            Bitmap bitmapCreateBitmap;
            if (drawable instanceof BitmapDrawable) {
                BitmapDrawable bitmapDrawable = (BitmapDrawable) drawable;
                if (bitmapDrawable.getBitmap() != null) {
                    return bitmapDrawable.getBitmap();
                }
            }
            int intrinsicWidth = drawable.getIntrinsicWidth();
            int intrinsicHeight = drawable.getIntrinsicHeight();
            if (intrinsicWidth <= 0 || intrinsicHeight <= 0) {
                bitmapCreateBitmap = Bitmap.createBitmap(1, 1, Bitmap.Config.ARGB_8888);
            } else {
                bitmapCreateBitmap = Bitmap.createBitmap(intrinsicWidth, intrinsicHeight, Bitmap.Config.ARGB_8888);
            }
            Canvas canvas = new Canvas(bitmapCreateBitmap);
            drawable.setBounds(0, 0, canvas.getWidth(), canvas.getHeight());
            drawable.draw(canvas);
            return bitmapCreateBitmap;
        }

        private void setContainerAction(NativeNotification nativeNotification) {
            if (NotificationsFeedListAdapter.this.mGroupNotifs && nativeNotification.hasChildren() && !nativeNotification.isExpanded()) {
                setContainerActionForParentNotification(nativeNotification);
            } else {
                setContainerActionForNotification(nativeNotification);
            }
        }

        private void setContainerActionForParentNotification(final NativeNotification nativeNotification) {
            getNotificationListItem().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$BaseAppNotificationViewHolder$HDHPZC4MAO9J0G37_b4nkIZvIoA
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$setContainerActionForParentNotification$3$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(nativeNotification, view);
                }
            });
        }

        public /* synthetic */ void lambda$setContainerActionForParentNotification$3$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(NativeNotification nativeNotification, View view) {
            NotificationsFeedListAdapter.this.mPanelApp.onButtonClick();
            getNotificationListItem().setSelected(true);
            nativeNotification.setExpanded(true);
            NotificationsFeedListAdapter.this.notifyItemChanged(nativeNotification);
            NotificationsFeedListAdapter.this.logGroupClickEvent(nativeNotification, ClickEvent.EXPAND_GROUP);
        }

        private void setContainerActionForNotification(final NativeNotification nativeNotification) {
            getNotificationListItem().setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$BaseAppNotificationViewHolder$k4FUqQ4XRGN0Z4UnYXBL7yGvG9I
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) throws PendingIntent.CanceledException {
                    this.f$0.lambda$setContainerActionForNotification$4$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(nativeNotification, view);
                }
            });
        }

        public /* synthetic */ void lambda$setContainerActionForNotification$4$NotificationsFeedListAdapter$BaseAppNotificationViewHolder(NativeNotification nativeNotification, View view) throws PendingIntent.CanceledException {
            NotificationsFeedListAdapter.this.mPanelApp.onButtonClick();
            getNotificationListItem().setSelected(true);
            PendingIntent primaryActionIntent = nativeNotification.getPrimaryActionIntent();
            if (primaryActionIntent != null) {
                NotificationsActionsUtil.invokeNotificationAction(primaryActionIntent);
            }
            NotificationsFeedListAdapter.this.clickNotification(nativeNotification);
        }
    }

    public class NativeAppOds2NotificationViewHolder extends BaseAppNotificationViewHolder {
        private final NotificationFeedItemQdsBinding mBinding;

        public NativeAppOds2NotificationViewHolder(NotificationFeedItemQdsBinding notificationFeedItemQdsBinding, INotificationsView iNotificationsView) {
            super(notificationFeedItemQdsBinding, iNotificationsView);
            this.mBinding = notificationFeedItemQdsBinding;
        }

        @Override // com.oculus.panelapp.notifications.NotificationsFeedListAdapter.BaseAppNotificationViewHolder, com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        public void bindModel(final NativeNotification nativeNotification) {
            super.bindModel(nativeNotification);
            this.mBinding.hideChildrenButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationsFeedListAdapter$NativeAppOds2NotificationViewHolder$Z2vHb9OI3CfurA4qkxHNMBCLpxA
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$bindModel$0$NotificationsFeedListAdapter$NativeAppOds2NotificationViewHolder(nativeNotification, view);
                }
            });
        }

        public /* synthetic */ void lambda$bindModel$0$NotificationsFeedListAdapter$NativeAppOds2NotificationViewHolder(NativeNotification nativeNotification, View view) {
            nativeNotification.setExpanded(false);
            NotificationsFeedListAdapter.this.notifyItemChanged(nativeNotification);
            NotificationsFeedListAdapter.this.logGroupClickEvent(nativeNotification, ClickEvent.COLLAPSE_GROUP);
        }

        public NotificationFeedItemQdsBinding getBinding() {
            return this.mBinding;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected OCTextView getNotificationDescription() {
            return this.mBinding.notificationDescription;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected NotificationsConstraintLayout getNotificationListItem() {
            return this.mBinding.notificationListItem;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected View getNotificationProgressBar() {
            return this.mBinding.notificationProgressBar;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected OCTextView getNotificationTimestamp() {
            return this.mBinding.notificationTimestamp;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected OCButton getMoreButton() {
            return this.mBinding.moreButton;
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected void setNotification(NativeNotification nativeNotification) throws Resources.NotFoundException {
            this.mBinding.setNotification(nativeNotification);
            ToastConfigurationUtil.loadNotificationTitleAndBody(NotificationsFeedListAdapter.this.mContext, nativeNotification.getRaw(), this.mBinding.notificationTitle, this.mBinding.notificationDescription);
            ToastConfigurationUtil.loadNotificationDevice(NotificationsFeedListAdapter.this.mContext, NotifAttributeChecker.isPhoneNotification(nativeNotification.getRaw()), this.mBinding.notificationDevice);
            ToastConfigurationUtil.loadMediaAttachmentIcon(NotificationsFeedListAdapter.this.mContext, nativeNotification.getRaw(), this.mBinding.getRoot());
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected String getFormattedTime(Context context, long j) {
            return " • " + super.getFormattedTime(context, j);
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        public void update(NativeNotification nativeNotification, Bundle bundle) {
            super.update(nativeNotification, bundle);
            setIcon(nativeNotification);
        }

        @Override // com.oculus.panelapp.notifications.AbstractNotificationViewHolder
        protected void setIcon(NativeNotification nativeNotification) {
            StatusBarNotification raw = nativeNotification.getRaw();
            ToastConfigurationUtil.loadNotificationIcon(NotificationsFeedListAdapter.this.mContext, raw, new NotificationViewConfiguration().setIsPhone(NotifAttributeChecker.isPhoneNotification(raw)), this.mBinding.getRoot());
        }
    }
}
