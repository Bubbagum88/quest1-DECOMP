package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.content.res.AssetFileDescriptor;
import android.content.res.AssetManager;
import android.graphics.Color;
import android.graphics.SurfaceTexture;
import android.graphics.drawable.Drawable;
import android.media.MediaPlayer;
import android.net.Uri;
import android.text.Html;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.method.LinkMovementMethod;
import android.text.style.StyleSpan;
import android.text.style.URLSpan;
import android.util.Log;
import android.view.Surface;
import android.view.TextureView;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.widget.NestedScrollView;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCCheckbox;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCSpinner;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.databinding.CustomSystemDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.custom.HtmlTextUtils;
import com.oculus.systemdialog.AutoAction;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonIcon;
import com.oculus.systemdialog.DialogButtonPrimary;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogCheckbox;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.systemdialog.DialogIcon;
import com.oculus.systemdialog.DialogInformationBox;
import com.oculus.systemdialog.DialogList;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListTitle;
import com.oculus.systemdialog.DialogPrimaryButtonStyle;
import com.oculus.systemdialog.DialogProfilePhoto;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CustomDialogBuilder {
    private static final String TAG = LoggingUtil.tag(CustomDialogBuilder.class);

    enum MemoryStatus {
        NORMAL,
        CONSTRAINED
    }

    private CustomDialogBuilder() {
    }

    @Initializer
    @VisibleForTesting
    static void initTextureView(TextureView textureView, final MediaPlayer mediaPlayer) {
        textureView.setSurfaceTextureListener(new TextureView.SurfaceTextureListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder.1

            @Nullable
            private Surface mSurface;

            @Override // android.view.TextureView.SurfaceTextureListener
            public void onSurfaceTextureSizeChanged(SurfaceTexture surfaceTexture, int i, int i2) {
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public void onSurfaceTextureUpdated(SurfaceTexture surfaceTexture) {
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public void onSurfaceTextureAvailable(SurfaceTexture surfaceTexture, int i, int i2) throws IllegalStateException {
                this.mSurface = new Surface(surfaceTexture);
                mediaPlayer.setSurface(this.mSurface);
                mediaPlayer.start();
            }

            @Override // android.view.TextureView.SurfaceTextureListener
            public boolean onSurfaceTextureDestroyed(SurfaceTexture surfaceTexture) {
                mediaPlayer.release();
                Surface surface = this.mSurface;
                if (surface != null) {
                    surface.release();
                }
                surfaceTexture.release();
                return true;
            }
        });
    }

    @VisibleForTesting
    static boolean initMediaPlayer(AssetManager assetManager, MediaPlayer mediaPlayer, Uri uri, DialogHeroSpace dialogHeroSpace) throws IOException {
        try {
            AssetFileDescriptor assetFileDescriptorOpenFd = assetManager.openFd(AssetLoader.getAssetPath(uri));
            try {
                mediaPlayer.setDataSource(assetFileDescriptorOpenFd.getFileDescriptor(), assetFileDescriptorOpenFd.getStartOffset(), assetFileDescriptorOpenFd.getLength());
                mediaPlayer.setLooping(dialogHeroSpace.getVideoAutoLoops());
                mediaPlayer.prepare();
                assetFileDescriptorOpenFd.close();
                return true;
            } catch (Throwable th) {
                if (assetFileDescriptorOpenFd != null) {
                    try {
                        assetFileDescriptorOpenFd.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            Log.e(TAG, "Not able to play hero video", e);
            return false;
        }
    }

    @VisibleForTesting
    static void setHeroVideo(Context context, FrameLayout frameLayout, TextureView textureView, @Nullable DialogHeroSpace dialogHeroSpace, AssetLoader assetLoader) {
        if (dialogHeroSpace == null || !setHeroSpace(frameLayout, dialogHeroSpace, false)) {
            return;
        }
        if (textureView.getParent() == null) {
            frameLayout.addView(textureView);
        }
        String videoSourceUrl = dialogHeroSpace.getVideoSourceUrl();
        if (videoSourceUrl == null) {
            Log.e(TAG, "videoSourceUrl is null.");
            return;
        }
        Uri uri = Uri.parse(videoSourceUrl);
        AssetManager assetManager = assetLoader.getAssetManager(uri);
        if (assetManager == null) {
            Log.e(TAG, "assetManager is null.");
            return;
        }
        MediaPlayer mediaPlayer = new MediaPlayer();
        if (initMediaPlayer(assetManager, mediaPlayer, uri, dialogHeroSpace)) {
            initTextureView(textureView, mediaPlayer);
        }
    }

    @VisibleForTesting
    static void setAspectRatio(View view, DialogHeroSpace dialogHeroSpace) {
        ((ConstraintLayout.LayoutParams) view.getLayoutParams()).dimensionRatio = StringFormatUtil.formatStrLocaleSafe("H,%d:100", Integer.valueOf(Math.round(dialogHeroSpace.getAspectRatio() * 100.0f)));
    }

    @VisibleForTesting
    static boolean setHeroSpace(View view, @Nullable DialogHeroSpace dialogHeroSpace, boolean z) {
        if (dialogHeroSpace == null) {
            return false;
        }
        if (z) {
            if (TextUtils.isEmpty(dialogHeroSpace.getImageSourceUrl())) {
                return false;
            }
        } else if (TextUtils.isEmpty(dialogHeroSpace.getVideoSourceUrl())) {
            return false;
        }
        String backgroundColor = dialogHeroSpace.getBackgroundColor();
        if (!TextUtils.isEmpty(backgroundColor)) {
            try {
                view.setBackgroundColor(Color.parseColor(backgroundColor.replace("0x", "#")));
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "cannot parse background color for hero", e);
                return false;
            }
        }
        setAspectRatio(view, dialogHeroSpace);
        view.setVisibility(0);
        return true;
    }

    @VisibleForTesting
    static boolean setHeroImage(UiThreadExecutor uiThreadExecutor, ImageView imageView, DialogHeroSpace dialogHeroSpace, AssetLoader assetLoader) {
        String imageSourceUrl;
        if (setHeroSpace(imageView, dialogHeroSpace, true) && (imageSourceUrl = dialogHeroSpace.getImageSourceUrl()) != null) {
            return assetLoader.loadImage(imageSourceUrl, imageView);
        }
        return false;
    }

    @Nullable
    @VisibleForTesting
    static ListAdapter setupList(DialogDefinitionCustom dialogDefinitionCustom, TextView textView, OCSpinner oCSpinner, final RecyclerView recyclerView, LinearLayout linearLayout, Context context, @Nullable ListAdapter listAdapter, AssetLoader assetLoader, final NestedScrollView nestedScrollView, final View view) {
        DialogList list = dialogDefinitionCustom.getList();
        if (list != null) {
            DialogListTitle listTitle = list.getListTitle();
            if (listTitle != null) {
                linearLayout.setVisibility(0);
                textView.setVisibility(0);
                textView.setText(listTitle.getText());
                oCSpinner.setVisibility(listTitle.getShowProgressIndicator() ? 0 : 8);
            } else {
                textView.setVisibility(8);
                oCSpinner.setVisibility(8);
                linearLayout.setVisibility(8);
            }
            recyclerView.setVisibility(0);
            List<DialogListItem> dialogListItems = list.getDialogListItems();
            int height = list.getHeight();
            if (height == -1) {
                nestedScrollView.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder.2
                    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                    public void onGlobalLayout() {
                        nestedScrollView.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                        if (nestedScrollView.getHeight() < (view.getHeight() + nestedScrollView.getPaddingTop()) + nestedScrollView.getPaddingBottom()) {
                            return;
                        }
                        ViewGroup.LayoutParams layoutParams = recyclerView.getLayoutParams();
                        layoutParams.height = 224;
                        recyclerView.setLayoutParams(layoutParams);
                    }
                });
            } else {
                ViewGroup.LayoutParams layoutParams = recyclerView.getLayoutParams();
                layoutParams.height = height;
                recyclerView.setLayoutParams(layoutParams);
            }
            if (listAdapter == null) {
                ListAdapter listAdapter2 = new ListAdapter(context, assetLoader, dialogListItems, list.getType());
                recyclerView.setAdapter(listAdapter2);
                recyclerView.setLayoutManager(new LinearLayoutManager(context));
                recyclerView.setHasFixedSize(true);
                return listAdapter2;
            }
            listAdapter.updateListData(dialogListItems, list.getType());
            return listAdapter;
        }
        recyclerView.setVisibility(8);
        textView.setVisibility(8);
        oCSpinner.setVisibility(8);
        return null;
    }

    @VisibleForTesting
    static void setupTextButton(OCButton oCButton, @Nullable final DialogButtonText dialogButtonText, OCEventHandler oCEventHandler, final DialogResultSender dialogResultSender, boolean z) {
        if (dialogButtonText != null && !TextUtils.isEmpty(dialogButtonText.getText())) {
            boolean z2 = false;
            oCButton.setVisibility(0);
            oCButton.setText(dialogButtonText.getText());
            if (!dialogButtonText.getDisabled() && !dialogButtonText.getDisabledUntilScrolledToBottom() && !dialogButtonText.getDisabledIfNoListItemSelected()) {
                z2 = true;
            }
            oCButton.setEnabled(z2);
            oCButton.setEventHandler(oCEventHandler);
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$4UNcxFa-Lt0Gz_7n7qhA2jo9c5I
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    DialogResultSender dialogResultSender2 = dialogResultSender;
                    DialogButtonText dialogButtonText2 = dialogButtonText;
                    dialogResultSender2.send(dialogButtonText2.getButtonAction(), dialogButtonText2.getAutoClose());
                }
            });
            if (z && (dialogButtonText instanceof DialogButtonPrimary)) {
                int i = AnonymousClass5.$SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle[((DialogButtonPrimary) dialogButtonText).getStyle().ordinal()];
                if (i == 1) {
                    oCButton.setMode(OCButton.Mode.PRIMARY);
                    return;
                }
                if (i == 2) {
                    oCButton.setMode(OCButton.Mode.SECONDARY);
                    return;
                } else if (i == 3) {
                    oCButton.setMode(OCButton.Mode.DANGER);
                    return;
                } else {
                    oCButton.setMode(OCButton.Mode.PRIMARY);
                    return;
                }
            }
            return;
        }
        oCButton.setVisibility(8);
    }

    private static void setupDialogButton(OCButton oCButton, @Nullable final DialogButton dialogButton, OCEventHandler oCEventHandler, final Consumer<String> consumer) {
        if (dialogButton != null) {
            oCButton.setVisibility(0);
            oCButton.setEventHandler(oCEventHandler);
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$WbRAVMNfuc_FpMmosb3_fdiRnQI
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    consumer.accept(dialogButton.getButtonAction());
                }
            });
            return;
        }
        oCButton.setVisibility(8);
    }

    private static CharSequence trimTrailingWhitespace(@Nullable CharSequence charSequence) {
        if (charSequence == null) {
            return "";
        }
        int length = charSequence.length();
        do {
            length--;
            if (length < 0) {
                break;
            }
        } while (Character.isWhitespace(charSequence.charAt(length)));
        return charSequence.subSequence(0, length + 1);
    }

    @VisibleForTesting
    static SpannableStringBuilder getHtmlTextForBody(String str, final Consumer<String> consumer, Context context) {
        CharSequence charSequenceTrimTrailingWhitespace = trimTrailingWhitespace(Html.fromHtml(str.replace("\n", "<br/>"), 0));
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(charSequenceTrimTrailingWhitespace);
        for (final URLSpan uRLSpan : (URLSpan[]) spannableStringBuilder.getSpans(0, charSequenceTrimTrailingWhitespace.length(), URLSpan.class)) {
            int spanStart = spannableStringBuilder.getSpanStart(uRLSpan);
            int spanEnd = spannableStringBuilder.getSpanEnd(uRLSpan);
            int spanFlags = spannableStringBuilder.getSpanFlags(uRLSpan);
            spannableStringBuilder.setSpan(new HtmlTextUtils.HoverableSpan(context) { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder.3
                @Override // android.text.style.ClickableSpan
                public void onClick(View view) {
                    if (uRLSpan.getURL() != null) {
                        consumer.accept(uRLSpan.getURL());
                    }
                }
            }, spanStart, spanEnd, spanFlags);
            spannableStringBuilder.setSpan(new StyleSpan(1), spanStart, spanEnd, spanFlags);
            spannableStringBuilder.removeSpan(uRLSpan);
        }
        return spannableStringBuilder;
    }

    @VisibleForTesting
    static void setupTitle(DialogDefinitionCustom dialogDefinitionCustom, TextView textView, OCButton oCButton, OCButton oCButton2) {
        String title = dialogDefinitionCustom.getTitle();
        if (!TextUtils.isEmpty(title)) {
            textView.setVisibility(0);
            textView.setText(title);
            if (oCButton.getVisibility() == 0 && oCButton2.getVisibility() == 8) {
                oCButton2.setVisibility(4);
                return;
            } else {
                if (oCButton.getVisibility() == 8 && oCButton2.getVisibility() == 0) {
                    oCButton.setVisibility(4);
                    return;
                }
                return;
            }
        }
        textView.setVisibility(8);
        oCButton.setVisibility(8);
        oCButton2.setVisibility(8);
    }

    @VisibleForTesting
    static void setupHighlightedText(DialogDefinitionCustom dialogDefinitionCustom, OCInfo oCInfo) {
        DialogInformationBox highlightedText = dialogDefinitionCustom.getHighlightedText();
        if (highlightedText != null) {
            oCInfo.setVisibility(0);
            oCInfo.setText(highlightedText.getText());
        } else {
            oCInfo.setVisibility(8);
        }
    }

    @VisibleForTesting
    static void setupInformationBox(DialogDefinitionCustom dialogDefinitionCustom, OCInfo oCInfo) {
        DialogInformationBox informationBox = dialogDefinitionCustom.getInformationBox();
        if (informationBox != null) {
            oCInfo.setVisibility(0);
            oCInfo.setText(informationBox.getText());
            int i = AnonymousClass5.$SwitchMap$com$oculus$systemdialog$DialogIcon$InformationBox[informationBox.getIcon().ordinal()];
            if (i == 1) {
                oCInfo.setCheckIcon();
                return;
            } else if (i == 2) {
                oCInfo.setSpinner();
                return;
            } else {
                oCInfo.setInfoIcon();
                return;
            }
        }
        oCInfo.setVisibility(8);
    }

    @VisibleForTesting
    static void setupProfilePhoto(AndroidDialogPanelApp androidDialogPanelApp, DialogDefinitionCustom dialogDefinitionCustom, OCProfilePhoto oCProfilePhoto, AssetLoader assetLoader) throws IOException {
        DialogProfilePhoto profilePhoto = dialogDefinitionCustom.getProfilePhoto();
        if (profilePhoto != null) {
            oCProfilePhoto.setVisibility(0);
            setProfilePhoto(oCProfilePhoto, profilePhoto, assetLoader);
        } else {
            oCProfilePhoto.setVisibility(8);
        }
    }

    @Nullable
    @VisibleForTesting
    static Supplier<List<String>> setupSwitch(DialogDefinitionCustom dialogDefinitionCustom, final OCToggle oCToggle, TextView textView, TextView textView2, ConstraintLayout constraintLayout) {
        List<DialogSwitch> dialogSwitchItems = dialogDefinitionCustom.getSwitchList().getDialogSwitchItems();
        if (dialogSwitchItems.size() > 0) {
            constraintLayout.setVisibility(0);
            final DialogSwitch dialogSwitch = dialogSwitchItems.get(0);
            oCToggle.setVisibility(0);
            oCToggle.setChecked(dialogSwitch.getChecked());
            textView.setVisibility(0);
            textView.setText(dialogSwitch.getLabel());
            String text = dialogSwitch.getText();
            if (text != null) {
                textView2.setVisibility(0);
                textView2.setText(text);
            } else {
                textView2.setVisibility(8);
            }
            return new Supplier() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$apQ2MOs89Vj7y_dlQhUrnL8lg5E
                @Override // java.util.function.Supplier
                public final Object get() {
                    return CustomDialogBuilder.lambda$setupSwitch$2(oCToggle, dialogSwitch);
                }
            };
        }
        constraintLayout.setVisibility(8);
        oCToggle.setVisibility(8);
        textView.setVisibility(8);
        textView2.setVisibility(8);
        return null;
    }

    static /* synthetic */ List lambda$setupSwitch$2(OCToggle oCToggle, DialogSwitch dialogSwitch) {
        ArrayList arrayList = new ArrayList();
        if (oCToggle.isChecked()) {
            arrayList.add(dialogSwitch.getId());
        }
        return arrayList;
    }

    @Nullable
    @VisibleForTesting
    static Supplier<Boolean> setupCheckbox(DialogDefinitionCustom dialogDefinitionCustom, final OCCheckbox oCCheckbox, TextView textView, ConstraintLayout constraintLayout) {
        DialogCheckbox checkbox = dialogDefinitionCustom.getCheckbox();
        if (checkbox != null) {
            constraintLayout.setVisibility(0);
            oCCheckbox.setVisibility(0);
            oCCheckbox.setChecked(checkbox.getChecked());
            textView.setVisibility(0);
            textView.setText(checkbox.getText());
            return new Supplier() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$g-GqbdBZy7fTrCdNvzB2tb-9aRQ
                @Override // java.util.function.Supplier
                public final Object get() {
                    return Boolean.valueOf(oCCheckbox.isChecked());
                }
            };
        }
        constraintLayout.setVisibility(8);
        return null;
    }

    private static void enableButtonIfDisabledUntilScrolled(@Nullable DialogButtonText dialogButtonText, OCButton oCButton) {
        if (dialogButtonText != null && dialogButtonText.getDisabledUntilScrolledToBottom()) {
            oCButton.setEnabled(true);
        }
    }

    private static void enableButtonsIfDisabledUntilScrolled(DialogDefinitionCustom dialogDefinitionCustom, OCButton oCButton, OCButton oCButton2, OCButton oCButton3) {
        enableButtonIfDisabledUntilScrolled(dialogDefinitionCustom.getPrimaryButton(), oCButton);
        enableButtonIfDisabledUntilScrolled(dialogDefinitionCustom.getSecondaryButton(), oCButton2);
        enableButtonIfDisabledUntilScrolled(dialogDefinitionCustom.getTertiaryButton(), oCButton3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void handleBodyTextScroll(NestedScrollView nestedScrollView, DialogDefinitionCustom dialogDefinitionCustom, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, View view) {
        if (nestedScrollView.canScrollVertically(1)) {
            view.setVisibility(0);
        } else {
            enableButtonsIfDisabledUntilScrolled(dialogDefinitionCustom, oCButton, oCButton2, oCButton3);
            view.setVisibility(8);
        }
    }

    @VisibleForTesting
    static void setupBodyText(TextView textView, final NestedScrollView nestedScrollView, final DialogDefinitionCustom dialogDefinitionCustom, final OCButton oCButton, final OCButton oCButton2, final OCButton oCButton3, OCEventHandler oCEventHandler, Consumer<String> consumer, final View view) {
        String body = dialogDefinitionCustom.getBody();
        if (!TextUtils.isEmpty(body)) {
            textView.setVisibility(0);
            textView.setMovementMethod(LinkMovementMethod.getInstance());
            SpannableStringBuilder htmlTextForBody = getHtmlTextForBody(body, consumer, textView.getContext());
            textView.setText(htmlTextForBody);
            nestedScrollView.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder.4
                @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                public void onGlobalLayout() {
                    nestedScrollView.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                    CustomDialogBuilder.handleBodyTextScroll(nestedScrollView, dialogDefinitionCustom, oCButton, oCButton2, oCButton3, view);
                }
            });
            nestedScrollView.setOnScrollChangeListener(new View.OnScrollChangeListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$V2Ug00x5UEr81Sg-L5CxaQCbU84
                @Override // android.view.View.OnScrollChangeListener
                public final void onScrollChange(View view2, int i, int i2, int i3, int i4) {
                    CustomDialogBuilder.handleBodyTextScroll(nestedScrollView, dialogDefinitionCustom, oCButton, oCButton2, oCButton3, view);
                }
            });
            textView.setOnHoverListener(new HtmlTextUtils.HoverableSpanHoverListener(textView, htmlTextForBody, oCEventHandler));
            return;
        }
        textView.setVisibility(8);
        view.setVisibility(8);
    }

    @VisibleForTesting
    static void setupProgressIndicator(DialogDefinitionCustom dialogDefinitionCustom, OCSpinner oCSpinner, OCProgressBar oCProgressBar) {
        DialogProgressIndicator progressIndicator = dialogDefinitionCustom.getProgressIndicator();
        if (progressIndicator != null) {
            int i = AnonymousClass5.$SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[progressIndicator.getType().ordinal()];
            if (i == 1) {
                oCProgressBar.setVisibility(8);
                oCSpinner.setVisibility(0);
                return;
            } else {
                if (i != 2) {
                    return;
                }
                oCSpinner.setVisibility(8);
                oCProgressBar.setProgress(Math.round(progressIndicator.getProgress() * 100.0f));
                oCProgressBar.setVisibility(0);
                return;
            }
        }
        oCSpinner.setVisibility(8);
        oCProgressBar.setVisibility(8);
    }

    @VisibleForTesting
    static void setupHeroSpace(AndroidDialogPanelApp androidDialogPanelApp, DialogDefinitionCustom dialogDefinitionCustom, ImageView imageView, FrameLayout frameLayout, TextureView textureView, LinearLayout linearLayout, AssetLoader assetLoader, MemoryStatus memoryStatus) {
        DialogHeroSpace heroSpace = dialogDefinitionCustom.getHeroSpace();
        if (heroSpace != null && !MemoryStatus.CONSTRAINED.equals(memoryStatus)) {
            linearLayout.setClipToOutline(true);
            if (!TextUtils.isEmpty(heroSpace.getImageSourceUrl())) {
                frameLayout.setVisibility(8);
                setHeroImage(androidDialogPanelApp.getUiThreadExecutor(), imageView, heroSpace, assetLoader);
                return;
            } else {
                imageView.setVisibility(8);
                setHeroVideo(androidDialogPanelApp.getContext(), frameLayout, textureView, heroSpace, assetLoader);
                return;
            }
        }
        frameLayout.setVisibility(8);
        if (textureView.getParent() != null) {
            ((ViewGroup) textureView.getParent()).removeView(textureView);
        }
        imageView.setVisibility(8);
    }

    @VisibleForTesting
    static void setupAutoAction(DialogDefinitionCustom dialogDefinitionCustom, View view, final Consumer<String> consumer) {
        final AutoAction autoAction = dialogDefinitionCustom.getAutoAction();
        if (autoAction != null) {
            view.postDelayed(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$x1vss_AkM8lgP-vN_6BdV3mUxDE
                @Override // java.lang.Runnable
                public final void run() {
                    consumer.accept(autoAction.getAction());
                }
            }, autoAction.getDelayMilliseconds());
        }
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogIcon$IconButton = new int[DialogIcon.IconButton.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogIcon$InformationBox;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType;

        static {
            try {
                $SwitchMap$com$oculus$systemdialog$DialogIcon$IconButton[DialogIcon.IconButton.INFO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogIcon$IconButton[DialogIcon.IconButton.SETTINGS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType = new int[DialogProgressIndicator.ProgressIndicatorType.values().length];
            try {
                $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[DialogProgressIndicator.ProgressIndicatorType.SPINNER.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogProgressIndicator$ProgressIndicatorType[DialogProgressIndicator.ProgressIndicatorType.BAR.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$oculus$systemdialog$DialogIcon$InformationBox = new int[DialogIcon.InformationBox.values().length];
            try {
                $SwitchMap$com$oculus$systemdialog$DialogIcon$InformationBox[DialogIcon.InformationBox.CHECK_ALT.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogIcon$InformationBox[DialogIcon.InformationBox.SPINNER.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            $SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle = new int[DialogPrimaryButtonStyle.values().length];
            try {
                $SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle[DialogPrimaryButtonStyle.PRIMARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle[DialogPrimaryButtonStyle.SECONDARY.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogPrimaryButtonStyle[DialogPrimaryButtonStyle.DANGER.ordinal()] = 3;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    @VisibleForTesting
    static void setIconButtonIcon(Context context, OCButton oCButton, DialogIcon.IconButton iconButton) {
        int i = AnonymousClass5.$SwitchMap$com$oculus$systemdialog$DialogIcon$IconButton[iconButton.ordinal()];
        if (i == 1) {
            oCButton.setCompoundDrawablesWithIntrinsicBounds(context.getDrawable(R.drawable.oc_icon_info_filled_24_d2d2d2), (Drawable) null, (Drawable) null, (Drawable) null);
        } else if (i == 2) {
            oCButton.setCompoundDrawablesWithIntrinsicBounds(context.getDrawable(R.drawable.oc_icon_settings_filled_24_d2d2d2), (Drawable) null, (Drawable) null, (Drawable) null);
        } else {
            Log.e(TAG, "invalid icon type");
        }
    }

    private static void setupIconButton(Context context, @Nullable DialogButtonIcon dialogButtonIcon, OCButton oCButton, OCEventHandler oCEventHandler, Consumer<String> consumer) {
        if (dialogButtonIcon != null) {
            setupDialogButton(oCButton, dialogButtonIcon, oCEventHandler, consumer);
            setIconButtonIcon(context, oCButton, dialogButtonIcon.getButtonIcon());
        } else {
            oCButton.setVisibility(8);
        }
    }

    @VisibleForTesting
    static boolean arePrimarySecondaryButtonsStacked(DialogDefinitionCustom dialogDefinitionCustom) {
        if (dialogDefinitionCustom.getInlineButtons().booleanValue()) {
            return false;
        }
        return dialogDefinitionCustom.getPrimaryButton() == null || dialogDefinitionCustom.getSecondaryButton() == null || dialogDefinitionCustom.getTertiaryButton() == null;
    }

    @VisibleForTesting
    static void setupButtons(Context context, DialogDefinitionCustom dialogDefinitionCustom, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, OCBackButton oCBackButton, OCButton oCButton4, OCEventHandler oCEventHandler, DialogResultSender dialogResultSender, @Nullable ListAdapter listAdapter) {
        setupTextButton(oCButton, dialogDefinitionCustom.getPrimaryButton(), oCEventHandler, dialogResultSender, true);
        setupTextButton(oCButton2, dialogDefinitionCustom.getSecondaryButton(), oCEventHandler, dialogResultSender, false);
        setupTextButton(oCButton3, dialogDefinitionCustom.getTertiaryButton(), oCEventHandler, dialogResultSender, false);
        DialogButton backButton = dialogDefinitionCustom.getBackButton();
        dialogResultSender.getClass();
        setupDialogButton(oCBackButton, backButton, oCEventHandler, new $$Lambda$fc6fFpIVCLZnWpMCkaqYHwBuDj0(dialogResultSender));
        DialogButtonIcon iconButton = dialogDefinitionCustom.getIconButton();
        dialogResultSender.getClass();
        setupIconButton(context, iconButton, oCButton4, oCEventHandler, new $$Lambda$fc6fFpIVCLZnWpMCkaqYHwBuDj0(dialogResultSender));
        enableButtonsIfDisabledUntilListItemSelected(listAdapter, dialogDefinitionCustom, oCButton, oCButton2, oCButton3);
    }

    private static void enableButtonsIfDisabledUntilListItemSelected(@Nullable ListAdapter listAdapter, DialogDefinitionCustom dialogDefinitionCustom, OCButton oCButton, OCButton oCButton2, OCButton oCButton3) {
        boolean z = false;
        if (listAdapter != null && listAdapter.getSelectedListItems().size() > 0) {
            z = true;
        }
        enableButtonIfDisabledUntilListItemSelected(dialogDefinitionCustom.getPrimaryButton(), oCButton, z);
        enableButtonIfDisabledUntilListItemSelected(dialogDefinitionCustom.getSecondaryButton(), oCButton2, z);
        enableButtonIfDisabledUntilListItemSelected(dialogDefinitionCustom.getTertiaryButton(), oCButton3, z);
    }

    private static void enableButtonIfDisabledUntilListItemSelected(@Nullable DialogButtonText dialogButtonText, OCButton oCButton, boolean z) {
        if (dialogButtonText != null && dialogButtonText.getDisabledIfNoListItemSelected()) {
            oCButton.setEnabled(z);
        }
    }

    @VisibleForTesting
    static void setupSwitchListener(DialogDefinitionCustom dialogDefinitionCustom, final DialogResultSender dialogResultSender, OCToggle oCToggle, TextView textView, TextView textView2, ConstraintLayout constraintLayout) {
        List<DialogSwitch> dialogSwitchItems;
        DialogSwitchList switchList = dialogDefinitionCustom.getSwitchList();
        if (switchList == null || (dialogSwitchItems = switchList.getDialogSwitchItems()) == null) {
            return;
        }
        for (DialogSwitch dialogSwitch : dialogSwitchItems) {
            if (dialogSwitch != null && dialogSwitch.getShouldSendCheckedChangeAction()) {
                oCToggle.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$-9co6mH31fi-EuIc2U1MpxI1pl0
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        dialogResultSender.sendSwitchCheckedChanged();
                    }
                });
            }
        }
    }

    @VisibleForTesting
    static void setupCheckboxListener(DialogDefinitionCustom dialogDefinitionCustom, final DialogResultSender dialogResultSender, OCCheckbox oCCheckbox) {
        DialogCheckbox checkbox = dialogDefinitionCustom.getCheckbox();
        if (checkbox != null && checkbox.getShouldSendCheckedChangeAction()) {
            oCCheckbox.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$u__-Vox-8Sgb6fVmGvbrIKTs5DM
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    dialogResultSender.sendCheckboxCheckedChanged();
                }
            });
        }
    }

    @VisibleForTesting
    static void setupListSelectionListener(@Nullable final ListAdapter listAdapter, final DialogResultSender dialogResultSender, final OCButton oCButton, final OCButton oCButton2, final OCButton oCButton3, final DialogDefinitionCustom dialogDefinitionCustom) {
        final DialogList list = dialogDefinitionCustom.getList();
        if (listAdapter == null) {
            return;
        }
        listAdapter.setOnListSelectionChanged(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$CustomDialogBuilder$ERKPAO-kEEAfszzreGcjdI9WCOs
            @Override // java.lang.Runnable
            public final void run() {
                CustomDialogBuilder.lambda$setupListSelectionListener$8(listAdapter, dialogDefinitionCustom, oCButton, oCButton2, oCButton3, list, dialogResultSender);
            }
        });
    }

    static /* synthetic */ void lambda$setupListSelectionListener$8(ListAdapter listAdapter, DialogDefinitionCustom dialogDefinitionCustom, OCButton oCButton, OCButton oCButton2, OCButton oCButton3, DialogList dialogList, DialogResultSender dialogResultSender) {
        enableButtonsIfDisabledUntilListItemSelected(listAdapter, dialogDefinitionCustom, oCButton, oCButton2, oCButton3);
        if (dialogList == null || !dialogList.getShouldSendSelectionChangeAction()) {
            return;
        }
        dialogResultSender.sendListSelectionChanged();
    }

    @VisibleForTesting
    static void adjustLayoutForStackedButton(Context context, LinearLayout linearLayout, OCButton oCButton, OCButton oCButton2, boolean z) {
        int dimension = (int) context.getResources().getDimension(R.dimen.ocbutton_height);
        int dimension2 = (int) context.getResources().getDimension(com.oculus.panelapp.androiddialog.R.dimen.new_ocdialog_padding);
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, dimension, 1.0f);
        LinearLayout.LayoutParams layoutParams2 = new LinearLayout.LayoutParams(-1, dimension, 1.0f);
        linearLayout.removeAllViews();
        if (z) {
            linearLayout.setOrientation(1);
            layoutParams.setMargins(dimension2, 12, dimension2, 0);
            oCButton.setLayoutParams(layoutParams);
            layoutParams2.setMargins(dimension2, 12, dimension2, 0);
            oCButton2.setLayoutParams(layoutParams2);
            linearLayout.addView(oCButton);
            linearLayout.addView(oCButton2);
            return;
        }
        linearLayout.setOrientation(0);
        int dimension3 = (int) context.getResources().getDimension(com.oculus.panelapp.androiddialog.R.dimen.side_by_side_button_margin);
        layoutParams2.setMargins(dimension2, 12, dimension3, 0);
        oCButton2.setLayoutParams(layoutParams2);
        layoutParams.setMargins(dimension3, 12, dimension2, 0);
        oCButton.setLayoutParams(layoutParams);
        linearLayout.addView(oCButton2);
        linearLayout.addView(oCButton);
    }

    @VisibleForTesting
    static void setProfilePhoto(OCProfilePhoto oCProfilePhoto, DialogProfilePhoto dialogProfilePhoto, AssetLoader assetLoader) throws IOException {
        Drawable drawableFromApkAsset;
        String imageSourceUrl = dialogProfilePhoto.getImageSourceUrl();
        if (imageSourceUrl != null) {
            assetLoader.loadImage(imageSourceUrl, oCProfilePhoto);
        }
        String profileAppIconBadgeUrl = dialogProfilePhoto.getProfileAppIconBadgeUrl();
        if (profileAppIconBadgeUrl == null || (drawableFromApkAsset = assetLoader.getDrawableFromApkAsset(profileAppIconBadgeUrl)) == null) {
            return;
        }
        oCProfilePhoto.setRoundAppIconBadge(drawableFromApkAsset);
    }

    @Nullable
    static ListAdapter update(AndroidDialogPanelApp androidDialogPanelApp, DialogDefinitionCustom dialogDefinitionCustom, CustomSystemDialogBinding customSystemDialogBinding, @Nullable ListAdapter listAdapter, AssetLoader assetLoader, MemoryStatus memoryStatus) throws IOException {
        ListAdapter listAdapter2 = setupList(dialogDefinitionCustom, customSystemDialogBinding.listTitle, customSystemDialogBinding.listTitleSpinner, customSystemDialogBinding.list, customSystemDialogBinding.listTitleContainer, androidDialogPanelApp.getContext(), listAdapter, assetLoader, customSystemDialogBinding.dialogScrollView, customSystemDialogBinding.containerScrollview);
        Supplier<List<String>> supplier = setupSwitch(dialogDefinitionCustom, customSystemDialogBinding.switchToggle, customSystemDialogBinding.switchLabel, customSystemDialogBinding.switchText, customSystemDialogBinding.switchContainer);
        Supplier<Boolean> supplier2 = setupCheckbox(dialogDefinitionCustom, customSystemDialogBinding.checkbox, customSystemDialogBinding.checkboxText, customSystemDialogBinding.checkboxContainer);
        androidDialogPanelApp.getClass();
        DialogResultSender dialogResultSender = new DialogResultSender(new $$Lambda$7dzLrfsfXlNLUOu2nAylKT8fNEo(androidDialogPanelApp), listAdapter2, supplier, supplier2, dialogDefinitionCustom.getDialogId(), dialogDefinitionCustom.getDialogResultHandler());
        setupSwitchListener(dialogDefinitionCustom, dialogResultSender, customSystemDialogBinding.switchToggle, customSystemDialogBinding.switchLabel, customSystemDialogBinding.switchText, customSystemDialogBinding.switchContainer);
        setupCheckboxListener(dialogDefinitionCustom, dialogResultSender, customSystemDialogBinding.checkbox);
        setupListSelectionListener(listAdapter2, dialogResultSender, customSystemDialogBinding.primaryButton, customSystemDialogBinding.secondaryButton, customSystemDialogBinding.tertiaryButton, dialogDefinitionCustom);
        setupButtons(androidDialogPanelApp.getContext(), dialogDefinitionCustom, customSystemDialogBinding.primaryButton, customSystemDialogBinding.secondaryButton, customSystemDialogBinding.tertiaryButton, customSystemDialogBinding.backButton, customSystemDialogBinding.iconButton, androidDialogPanelApp, dialogResultSender, listAdapter2);
        setupTitle(dialogDefinitionCustom, customSystemDialogBinding.title, customSystemDialogBinding.backButton, customSystemDialogBinding.iconButton);
        setupInformationBox(dialogDefinitionCustom, customSystemDialogBinding.infoBox);
        setupHighlightedText(dialogDefinitionCustom, customSystemDialogBinding.highlightedText);
        OCTextView oCTextView = customSystemDialogBinding.body;
        NestedScrollView nestedScrollView = customSystemDialogBinding.dialogScrollView;
        OCButton oCButton = customSystemDialogBinding.primaryButton;
        OCButton oCButton2 = customSystemDialogBinding.secondaryButton;
        OCButton oCButton3 = customSystemDialogBinding.tertiaryButton;
        dialogResultSender.getClass();
        setupBodyText(oCTextView, nestedScrollView, dialogDefinitionCustom, oCButton, oCButton2, oCButton3, androidDialogPanelApp, new $$Lambda$fc6fFpIVCLZnWpMCkaqYHwBuDj0(dialogResultSender), customSystemDialogBinding.bodyFadingEdge);
        setupProgressIndicator(dialogDefinitionCustom, customSystemDialogBinding.progressSpinner, customSystemDialogBinding.progressBar);
        setupHeroSpace(androidDialogPanelApp, dialogDefinitionCustom, customSystemDialogBinding.heroImage, customSystemDialogBinding.heroVideoContainer, customSystemDialogBinding.heroVideo, customSystemDialogBinding.container, assetLoader, memoryStatus);
        View root = customSystemDialogBinding.getRoot();
        dialogResultSender.getClass();
        setupAutoAction(dialogDefinitionCustom, root, new $$Lambda$fc6fFpIVCLZnWpMCkaqYHwBuDj0(dialogResultSender));
        setupProfilePhoto(androidDialogPanelApp, dialogDefinitionCustom, customSystemDialogBinding.profilePhoto, assetLoader);
        adjustLayoutForStackedButton(androidDialogPanelApp.getContext(), customSystemDialogBinding.topButtonGroup, customSystemDialogBinding.primaryButton, customSystemDialogBinding.secondaryButton, arePrimarySecondaryButtonsStacked(dialogDefinitionCustom));
        return listAdapter2;
    }
}
