package com.oculus.video.controller;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.SeekBar;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.video.MediaConstants;
import com.oculus.video.R;
import com.oculus.video.controller.LightLiveData;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaViewBinding.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MediaViewBinding {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final OCBackButton backBtn;

    @NotNull
    private final OCTextView immersiveIcon;

    @NotNull
    private final LayoutInflater inflater;

    @Nullable
    private MediaControlsViewModel mediaControls;

    @NotNull
    private final List<LightLiveData<?>> observed;

    @Nullable
    private LightLiveData.Provider owner;

    @NotNull
    private final OCButton playBtn;

    @NotNull
    private final SeekBar progressBar;

    @NotNull
    private final OCSelect<MediaConstants.Projection> projections;

    @NotNull
    private final ViewGroup root;

    @NotNull
    private final OCButton skipBackward;

    @NotNull
    private final OCButton skipForward;

    @NotNull
    private final OCTextView timestamp;

    @NotNull
    private final OCTextView title;

    @NotNull
    private final OCButton volumeButton;

    public MediaViewBinding(@NotNull LayoutInflater inflater, int i) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        this.inflater = inflater;
        View viewInflate = this.inflater.inflate(i, (ViewGroup) null);
        Intrinsics.checkNotNull(viewInflate, "null cannot be cast to non-null type android.view.ViewGroup");
        this.root = (ViewGroup) viewInflate;
        View viewFindViewById = this.root.findViewById(R.id.backBtn);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById, "root.findViewById(R.id.backBtn)");
        this.backBtn = (OCBackButton) viewFindViewById;
        View viewFindViewById2 = this.root.findViewById(R.id.immersiveIcon);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById2, "root.findViewById(R.id.immersiveIcon)");
        this.immersiveIcon = (OCTextView) viewFindViewById2;
        View viewFindViewById3 = this.root.findViewById(R.id.playBtn);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById3, "root.findViewById(R.id.playBtn)");
        this.playBtn = (OCButton) viewFindViewById3;
        View viewFindViewById4 = this.root.findViewById(R.id.progressBar);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById4, "root.findViewById(R.id.progressBar)");
        this.progressBar = (SeekBar) viewFindViewById4;
        View viewFindViewById5 = this.root.findViewById(R.id.projections);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById5, "root.findViewById(R.id.projections)");
        this.projections = (OCSelect) viewFindViewById5;
        View viewFindViewById6 = this.root.findViewById(R.id.skipBackward);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById6, "root.findViewById(R.id.skipBackward)");
        this.skipBackward = (OCButton) viewFindViewById6;
        View viewFindViewById7 = this.root.findViewById(R.id.skipForward);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById7, "root.findViewById(R.id.skipForward)");
        this.skipForward = (OCButton) viewFindViewById7;
        View viewFindViewById8 = this.root.findViewById(R.id.timestamp);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById8, "root.findViewById(R.id.timestamp)");
        this.timestamp = (OCTextView) viewFindViewById8;
        View viewFindViewById9 = this.root.findViewById(R.id.title);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById9, "root.findViewById(R.id.title)");
        this.title = (OCTextView) viewFindViewById9;
        View viewFindViewById10 = this.root.findViewById(R.id.volume_button);
        Intrinsics.checkNotNullExpressionValue(viewFindViewById10, "root.findViewById(R.id.volume_button)");
        this.volumeButton = (OCButton) viewFindViewById10;
        this.observed = new ArrayList();
    }

    @NotNull
    public final ViewGroup getRoot() {
        return this.root;
    }

    @NotNull
    public final OCBackButton getBackBtn() {
        return this.backBtn;
    }

    @NotNull
    public final OCTextView getImmersiveIcon() {
        return this.immersiveIcon;
    }

    @NotNull
    public final OCButton getPlayBtn() {
        return this.playBtn;
    }

    @NotNull
    public final SeekBar getProgressBar() {
        return this.progressBar;
    }

    @NotNull
    public final OCSelect<MediaConstants.Projection> getProjections() {
        return this.projections;
    }

    @NotNull
    public final OCButton getSkipBackward() {
        return this.skipBackward;
    }

    @NotNull
    public final OCButton getSkipForward() {
        return this.skipForward;
    }

    @NotNull
    public final OCTextView getTimestamp() {
        return this.timestamp;
    }

    @NotNull
    public final OCTextView getTitle() {
        return this.title;
    }

    @NotNull
    public final OCButton getVolumeButton() {
        return this.volumeButton;
    }

    @Nullable
    protected final MediaControlsViewModel getMediaControls() {
        return this.mediaControls;
    }

    protected final void setMediaControls(@Nullable MediaControlsViewModel mediaControlsViewModel) {
        this.mediaControls = mediaControlsViewModel;
    }

    @Nullable
    protected final LightLiveData.Provider getOwner() {
        return this.owner;
    }

    protected final void setOwner(@Nullable LightLiveData.Provider provider) {
        this.owner = provider;
    }

    @NotNull
    protected final List<LightLiveData<?>> getObserved() {
        return this.observed;
    }

    public final void unsubscribe() {
        LightLiveData.Provider provider = this.owner;
        if (provider == null) {
            return;
        }
        Iterator<LightLiveData<?>> it = this.observed.iterator();
        while (it.hasNext()) {
            it.next().removeObservers(provider);
        }
        this.observed.clear();
    }

    public final void subscribe(@NotNull LightLiveData.Provider owner, @NotNull MediaControlsViewModel mediaControls) {
        Intrinsics.checkNotNullParameter(owner, "owner");
        Intrinsics.checkNotNullParameter(mediaControls, "mediaControls");
        unsubscribe();
        this.mediaControls = mediaControls;
        this.owner = owner;
        observeVisibility(mediaControls.isImmersiveMode(), this.immersiveIcon);
        observeVisibility(mediaControls.isBackbuttonVisible(), this.backBtn);
        observeVisibility(mediaControls.getTitle(), new View[]{this.title}, new Function1<String, Boolean>() { // from class: com.oculus.video.controller.MediaViewBinding.subscribe.1
            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final Boolean invoke(@NotNull String it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return Boolean.valueOf(it.length() > 0);
            }
        });
        mediaControls.getTitle().observe(owner, new Function1<String, Unit>() { // from class: com.oculus.video.controller.MediaViewBinding.subscribe.2
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(String str) {
                invoke2(str);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(@NotNull String it) {
                Intrinsics.checkNotNullParameter(it, "it");
                MediaViewBinding.this.getTitle().setText(it);
            }
        });
        LightLiveData<Boolean> lightLiveDataIsVideo = mediaControls.isVideo();
        SeekBar seekBar = this.progressBar;
        observeVisibility(lightLiveDataIsVideo, this.volumeButton, seekBar, this.playBtn, seekBar);
        mediaControls.getSkipValue().observe(owner, new Function1<Integer, Unit>() { // from class: com.oculus.video.controller.MediaViewBinding.subscribe.3
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Integer num) {
                invoke(num.intValue());
                return Unit.INSTANCE;
            }

            public final void invoke(int i) {
                int i2;
                int i3;
                if (i > 12500) {
                    i2 = com.oculus.common.ocui.R.drawable.oc_icon_15s_backward_filled_24;
                    i3 = com.oculus.common.ocui.R.drawable.oc_icon_15s_forward_filled_24;
                } else {
                    i2 = com.oculus.common.ocui.R.drawable.oc_icon_10s_backward_filled_24;
                    i3 = com.oculus.common.ocui.R.drawable.oc_icon_10s_forward_filled_24;
                }
                MediaViewBinding.this.getSkipBackward().setDrawableCenter(MediaViewBinding.this.inflater.getContext().getTheme().getDrawable(i2));
                MediaViewBinding.this.getSkipForward().setDrawableCenter(MediaViewBinding.this.inflater.getContext().getTheme().getDrawable(i3));
            }
        });
        observeVisibility(new LightLiveData[]{mediaControls.getSkipButtonsVisible(), mediaControls.isVideo()}, new View[]{this.skipForward, this.skipBackward}, new Function1<Boolean[], Boolean>() { // from class: com.oculus.video.controller.MediaViewBinding.subscribe.4
            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final Boolean invoke(@NotNull Boolean[] boolArr) {
                Intrinsics.checkNotNullParameter(boolArr, "<name for destructuring parameter 0>");
                boolean z = false;
                boolean zBooleanValue = boolArr[0].booleanValue();
                boolean zBooleanValue2 = boolArr[1].booleanValue();
                if (zBooleanValue && zBooleanValue2) {
                    z = true;
                }
                return Boolean.valueOf(z);
            }
        });
        observeVisibility(new LightLiveData[]{mediaControls.getTimestampVisible(), mediaControls.isVideo()}, new View[]{this.timestamp}, new Function1<Boolean[], Boolean>() { // from class: com.oculus.video.controller.MediaViewBinding.subscribe.5
            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final Boolean invoke(@NotNull Boolean[] boolArr) {
                Intrinsics.checkNotNullParameter(boolArr, "<name for destructuring parameter 0>");
                boolean z = false;
                boolean zBooleanValue = boolArr[0].booleanValue();
                boolean zBooleanValue2 = boolArr[1].booleanValue();
                if (zBooleanValue && zBooleanValue2) {
                    z = true;
                }
                return Boolean.valueOf(z);
            }
        });
    }

    protected final void observeVisibility(@NotNull LightLiveData<Boolean> lightLiveData, @NotNull View... target) {
        Intrinsics.checkNotNullParameter(lightLiveData, "<this>");
        Intrinsics.checkNotNullParameter(target, "target");
        observeVisibility(lightLiveData, (View[]) Arrays.copyOf(target, target.length), new Function1<Boolean, Boolean>() { // from class: com.oculus.video.controller.MediaViewBinding.observeVisibility.1
            @NotNull
            public final Boolean invoke(boolean z) {
                return Boolean.valueOf(z);
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Boolean invoke(Boolean bool) {
                return invoke(bool.booleanValue());
            }
        });
    }

    protected final <T> void observeVisibility(@NotNull LightLiveData<T> lightLiveData, @NotNull final View[] target, @NotNull final Function1<? super T, Boolean> test) {
        Intrinsics.checkNotNullParameter(lightLiveData, "<this>");
        Intrinsics.checkNotNullParameter(target, "target");
        Intrinsics.checkNotNullParameter(test, "test");
        LightLiveData.Provider provider = this.owner;
        Intrinsics.checkNotNull(provider);
        lightLiveData.observe(provider, new Function1<T, Unit>() { // from class: com.oculus.video.controller.MediaViewBinding.observeVisibility.2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(1);
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Unit invoke(Object obj) {
                invoke2((AnonymousClass2<T>) obj);
                return Unit.INSTANCE;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public final void invoke2(T t) {
                boolean zBooleanValue = test.invoke(t).booleanValue();
                for (View view : target) {
                    view.setVisibility(zBooleanValue ? 0 : 8);
                }
            }
        });
        this.observed.add(lightLiveData);
    }

    protected final void observeVisibility(@NotNull final LightLiveData<Boolean>[] lightLiveDataArr, @NotNull final View[] target, @NotNull final Function1<? super Boolean[], Boolean> func) {
        Intrinsics.checkNotNullParameter(lightLiveDataArr, "<this>");
        Intrinsics.checkNotNullParameter(target, "target");
        Intrinsics.checkNotNullParameter(func, "func");
        for (LightLiveData<Boolean> lightLiveData : lightLiveDataArr) {
            LightLiveData.Provider provider = this.owner;
            Intrinsics.checkNotNull(provider);
            lightLiveData.observe(provider, new Function1<Boolean, Unit>() { // from class: com.oculus.video.controller.MediaViewBinding.observeVisibility.3
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(1);
                }

                @Override // kotlin.jvm.functions.Function1
                public /* bridge */ /* synthetic */ Unit invoke(Boolean bool) {
                    invoke(bool.booleanValue());
                    return Unit.INSTANCE;
                }

                public final void invoke(boolean z) {
                    LightLiveData<Boolean>[] lightLiveDataArr2 = lightLiveDataArr;
                    ArrayList arrayList = new ArrayList();
                    for (LightLiveData<Boolean> lightLiveData2 : lightLiveDataArr2) {
                        Boolean value = lightLiveData2.getValue();
                        if (value != null) {
                            arrayList.add(value);
                        }
                    }
                    Boolean[] boolArr = (Boolean[]) arrayList.toArray(new Boolean[0]);
                    if (boolArr.length < lightLiveDataArr.length) {
                        return;
                    }
                    boolean zBooleanValue = func.invoke(boolArr).booleanValue();
                    for (View view : target) {
                        view.setVisibility(zBooleanValue ? 0 : 8);
                    }
                }
            });
            this.observed.add(lightLiveData);
        }
    }

    /* compiled from: MediaViewBinding.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final MediaViewBinding inflate(@NotNull LayoutInflater inflater) {
            Intrinsics.checkNotNullParameter(inflater, "inflater");
            return new MediaViewBinding(inflater, R.layout.media_playback);
        }
    }
}
