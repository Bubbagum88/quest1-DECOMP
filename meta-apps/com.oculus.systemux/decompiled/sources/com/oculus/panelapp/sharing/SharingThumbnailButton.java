package com.oculus.panelapp.sharing;

import android.content.Context;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.sharing.databinding.SharingThumbnailButtonBinding;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.vrshell.panels.CompositeOnClickListener;
import com.oculus.vrshell.panels.CompositeOnHoverListener;
import com.oculus.vrshell.panels.ViewState;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.TimeUnit;
import java.util.function.Function;

/* loaded from: classes2.dex */
public class SharingThumbnailButton extends LinearLayout {

    @Nullable
    private Runnable deleteAndUnsyncRunner;
    private Runnable deleteRunner;
    private String filePath;
    private boolean isSynced;
    private boolean isVideo;
    private boolean isViewStateListenerSet;
    private final SharingThumbnailButtonBinding mBinding;
    private final CompositeOnClickListener mCompositeClickListener;
    private final CompositeOnHoverListener mCompositeHoverListener;
    private final OCDropdown<SharingTileContextMenuItem> mDropdown;
    private OCLayerVisibilityCallback mDropdownVisibilityCallback;
    private SharingPanelApp mPanelApp;
    private SharingFileSyncLogger mSharingFileSyncLogger;
    private float percentage;

    @Nullable
    private Runnable shareCallback;

    @Nullable
    private Runnable unsyncStatusRunner;

    public SharingThumbnailButton(final Context context, SharingFileSyncLogger sharingFileSyncLogger, @Nullable AttributeSet attributeSet) throws Resources.NotFoundException {
        super(context, attributeSet);
        this.isViewStateListenerSet = false;
        this.isVideo = false;
        this.isSynced = false;
        this.unsyncStatusRunner = null;
        this.deleteAndUnsyncRunner = null;
        this.shareCallback = null;
        this.mSharingFileSyncLogger = sharingFileSyncLogger;
        this.mBinding = SharingThumbnailButtonBinding.inflate(LayoutInflater.from(context), this, true);
        this.mDropdown = new OCDropdown<>(context);
        this.mDropdownVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.sharing.SharingThumbnailButton.1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                SharingThumbnailButton.this.mBinding.setIsHovered(true);
                SharingThumbnailButton.this.mBinding.setIsContextMenuButtonHovered(true);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                SharingThumbnailButton.this.mBinding.setIsHovered(false);
                SharingThumbnailButton.this.mBinding.setIsContextMenuButtonHovered(false);
            }
        };
        this.mCompositeClickListener = new CompositeOnClickListener();
        super.setOnClickListener(this.mCompositeClickListener);
        this.mCompositeHoverListener = new CompositeOnHoverListener();
        super.setOnHoverListener(this.mCompositeHoverListener);
        final Animation animationLoadAnimation = AnimationUtils.loadAnimation(getContext(), com.oculus.common.ocui.R.anim.ocimagecard_inner_zoom);
        animationLoadAnimation.reset();
        this.mBinding.thumbnailImage.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingThumbnailButton$WSgD-PabZnmb47be49bW-IH7zIQ
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$1$SharingThumbnailButton(animationLoadAnimation, view, motionEvent);
            }
        });
        this.mBinding.contextMenuButton.setEventHandler(null);
        this.mBinding.contextMenuButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingThumbnailButton$KM4dFiSlCHr-gYs9zE6QXvpvruQ
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$new$2$SharingThumbnailButton(view, motionEvent);
            }
        });
        this.mBinding.contextMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingThumbnailButton$mMoh1lrl6IHdqzKDff6ijdmI0DE
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$new$4$SharingThumbnailButton(context, view);
            }
        });
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.SharingThumbnailButton);
        try {
            this.mBinding.setThumbnail(typedArrayObtainStyledAttributes.getDrawable(R.styleable.SharingThumbnailButton_thumbnail));
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public /* synthetic */ boolean lambda$new$1$SharingThumbnailButton(Animation animation, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            view.startAnimation(animation);
            this.mBinding.setIsHovered(true);
            this.mBinding.title.postDelayed(new Runnable() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingThumbnailButton$q75PEXzLUESc21hmnwUmkqF3yqU
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$new$0$SharingThumbnailButton();
                }
            }, 750L);
        } else if (actionMasked == 10) {
            view.clearAnimation();
            this.mBinding.setIsHovered(false);
            this.mBinding.title.setSelected(false);
            this.mBinding.subtitle.setSelected(false);
        }
        return false;
    }

    public /* synthetic */ void lambda$new$0$SharingThumbnailButton() {
        this.mBinding.title.setSelected(this.mBinding.getIsHovered());
        this.mBinding.subtitle.setSelected(this.mBinding.getIsHovered());
    }

    public /* synthetic */ boolean lambda$new$2$SharingThumbnailButton(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mBinding.setIsContextMenuButtonHovered(true);
        } else if (actionMasked == 10) {
            this.mBinding.setIsContextMenuButtonHovered(false);
        }
        return true;
    }

    public /* synthetic */ void lambda$new$4$SharingThumbnailButton(final Context context, View view) {
        ArrayList arrayList = new ArrayList(SharingPanelUtils.getSharingTileContextMenuItems(context, this.isSynced));
        HashMap map = new HashMap();
        for (SharingTileContextMenuItem sharingTileContextMenuItem : SharingTileContextMenuItem.getIconMap().keySet()) {
            map.put(sharingTileContextMenuItem, context.getDrawable(SharingTileContextMenuItem.getIconMap().get(sharingTileContextMenuItem).intValue()));
        }
        this.mDropdown.setItems(arrayList);
        this.mDropdown.setTitleMap(SharingTileContextMenuItem.getMap());
        this.mDropdown.setIconMap(map);
        this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.sharing.-$$Lambda$SharingThumbnailButton$asOX34hYgGAlcgLJ_eHOKL2-8Lk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$new$3$SharingThumbnailButton(context, (SharingTileContextMenuItem) obj);
            }
        });
        this.mDropdown.setVisibilityCallback(this.mDropdownVisibilityCallback);
        this.mDropdown.setEventHandler(this.mPanelApp);
        this.mDropdown.toggle(view);
    }

    public /* synthetic */ Object lambda$new$3$SharingThumbnailButton(Context context, SharingTileContextMenuItem sharingTileContextMenuItem) throws Resources.NotFoundException {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SHARING_RECENT_TILE_CONTEXT_MENU);
        SharingPanelUtils.onContextMenuItemClicked(context, sharingTileContextMenuItem, this.mSharingFileSyncLogger, this.mPanelApp, this.filePath, this.isVideo, this.unsyncStatusRunner, this.deleteRunner, this.deleteAndUnsyncRunner, this.shareCallback);
        return null;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.isViewStateListenerSet) {
            return;
        }
        this.isViewStateListenerSet = true;
        ViewState.setupViewStateListeners(this);
    }

    @Override // android.view.View
    public void setOnClickListener(View.OnClickListener onClickListener) {
        this.mCompositeClickListener.addListener(onClickListener);
    }

    @Override // android.view.View
    public void setOnHoverListener(View.OnHoverListener onHoverListener) {
        this.mCompositeHoverListener.addListener(onHoverListener);
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public View getContextButton() {
        return this.mBinding.contextMenuButton;
    }

    public void setPanelApp(SharingPanelApp sharingPanelApp) {
        this.mPanelApp = sharingPanelApp;
    }

    public void setThumbnail(Drawable drawable) {
        this.mBinding.setThumbnail(drawable);
    }

    public void setIsVideo(boolean z) {
        this.mBinding.setIsVideo(z);
        this.isVideo = z;
    }

    public boolean getIsVideo() {
        return this.isVideo;
    }

    public void setFilePath(String str) {
        this.filePath = str;
        if (this.isVideo) {
            long videoLength = SharingPanelUtils.getVideoLength(str);
            if (videoLength == 0) {
                this.mBinding.setVideoLength("");
                return;
            }
            long hours = TimeUnit.MILLISECONDS.toHours(videoLength);
            long j = hours * 60;
            long minutes = TimeUnit.MILLISECONDS.toMinutes(videoLength - (j * 1000));
            long seconds = TimeUnit.MILLISECONDS.toSeconds((videoLength - ((j * 60) * 1000)) - ((60 * minutes) * 1000));
            this.mBinding.setVideoLength(hours == 0 ? String.format("%d:%02d", Long.valueOf(minutes), Long.valueOf(seconds)) : String.format("%d:%02d:%02d", Long.valueOf(hours), Long.valueOf(minutes), Long.valueOf(seconds)));
        }
    }

    public void setIsHovered(boolean z) {
        this.mBinding.setIsHovered(z);
    }

    public void setIsContextMenuButtonHovered(boolean z) {
        this.mBinding.setIsContextMenuButtonHovered(z);
    }

    public void setAppName(String str) {
        this.mBinding.setAppName(str);
    }

    public void setSyncStatus(String str) {
        this.mBinding.setSyncStatus(str);
    }

    public void setIsSynced(boolean z) {
        this.isSynced = z;
    }

    public void setPercentage(float f) {
        this.percentage = f;
    }

    public void setEnableSharingPanelSync(boolean z) {
        this.mBinding.setEnableSharingPanelSync(z);
    }

    public void setUnsyncStatusRunner(Runnable runnable) {
        this.unsyncStatusRunner = runnable;
    }

    public void setDeleteRunner(Runnable runnable) {
        this.deleteRunner = runnable;
    }

    public void setDeleteAndUnsyncRunner(Runnable runnable) {
        this.deleteAndUnsyncRunner = runnable;
    }

    public void setShareContextMenuCallback(Runnable runnable) {
        this.shareCallback = runnable;
    }
}
