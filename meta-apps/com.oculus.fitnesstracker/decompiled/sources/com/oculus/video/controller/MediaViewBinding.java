package com.oculus.video.controller;

import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import X.C0U5;
import X.C0U6;
import X.InterfaceC01580Fh;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.SeekBar;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.video.controller.LightLiveData;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class MediaViewBinding {
    public static final Companion Companion = new Companion();
    public final OCBackButton backBtn;
    public final OCTextView immersiveIcon;
    public final LayoutInflater inflater;
    public MediaControlsViewModel mediaControls;
    public final List observed;
    public LightLiveData.Provider owner;
    public final OCButton playBtn;
    public final SeekBar progressBar;
    public final OCSelect projections;
    public final ViewGroup root;
    public final OCButton skipBackward;
    public final OCButton skipForward;
    public final OCTextView timestamp;
    public final OCTextView title;
    public final OCButton volumeButton;

    public MediaViewBinding(LayoutInflater layoutInflater, int i) {
        C0U5.A04(layoutInflater, 1);
        this.inflater = layoutInflater;
        View inflate = layoutInflater.inflate(i, (ViewGroup) null);
        C0U5.A05(inflate, "null cannot be cast to non-null type android.view.ViewGroup");
        ViewGroup viewGroup = (ViewGroup) inflate;
        this.root = viewGroup;
        this.backBtn = (OCBackButton) C06920gn.A0I(viewGroup, R.id.backBtn);
        this.immersiveIcon = (OCTextView) C06920gn.A0I(viewGroup, R.id.immersiveIcon);
        this.playBtn = (OCButton) C06920gn.A0I(viewGroup, R.id.playBtn);
        this.progressBar = (SeekBar) C06920gn.A0I(viewGroup, R.id.progressBar);
        this.projections = (OCSelect) C06920gn.A0I(viewGroup, R.id.projections);
        this.skipBackward = (OCButton) C06920gn.A0I(viewGroup, R.id.skipBackward);
        this.skipForward = (OCButton) C06920gn.A0I(viewGroup, R.id.skipForward);
        this.timestamp = (OCTextView) C06920gn.A0I(viewGroup, R.id.timestamp);
        this.title = (OCTextView) C06920gn.A0I(viewGroup, R.id.title);
        this.volumeButton = (OCButton) C06920gn.A0I(viewGroup, R.id.volume_button);
        this.observed = AnonymousClass000.A0i();
    }

    public final void setMediaControls(MediaControlsViewModel mediaControlsViewModel) {
        this.mediaControls = mediaControlsViewModel;
    }

    public final void setOwner(LightLiveData.Provider provider) {
        this.owner = provider;
    }

    public final void unsubscribe() {
        LightLiveData.Provider provider = this.owner;
        if (provider != null) {
            Iterator it = this.observed.iterator();
            while (it.hasNext()) {
                ((LightLiveData) it.next()).removeObservers(provider);
            }
            this.observed.clear();
        }
    }

    public final OCBackButton getBackBtn() {
        return this.backBtn;
    }

    public final OCTextView getImmersiveIcon() {
        return this.immersiveIcon;
    }

    public final MediaControlsViewModel getMediaControls() {
        return this.mediaControls;
    }

    public final List getObserved() {
        return this.observed;
    }

    public final LightLiveData.Provider getOwner() {
        return this.owner;
    }

    public final OCButton getPlayBtn() {
        return this.playBtn;
    }

    public final SeekBar getProgressBar() {
        return this.progressBar;
    }

    public final OCSelect getProjections() {
        return this.projections;
    }

    public final ViewGroup getRoot() {
        return this.root;
    }

    public final OCButton getSkipBackward() {
        return this.skipBackward;
    }

    public final OCButton getSkipForward() {
        return this.skipForward;
    }

    public final OCTextView getTimestamp() {
        return this.timestamp;
    }

    public final OCTextView getTitle() {
        return this.title;
    }

    public final OCButton getVolumeButton() {
        return this.volumeButton;
    }

    public final void observeVisibility(LightLiveData[] lightLiveDataArr, View[] viewArr, InterfaceC01580Fh interfaceC01580Fh) {
        C06910gm.A1D(lightLiveDataArr, viewArr);
        C0U5.A04(interfaceC01580Fh, 2);
        for (LightLiveData lightLiveData : lightLiveDataArr) {
            LightLiveData.Provider provider = this.owner;
            C0U5.A03(provider);
            lightLiveData.observe(provider, new MediaViewBinding$observeVisibility$3(lightLiveDataArr, interfaceC01580Fh, viewArr));
            this.observed.add(lightLiveData);
        }
    }

    public final void subscribe(LightLiveData.Provider provider, MediaControlsViewModel mediaControlsViewModel) {
        C06910gm.A1D(provider, mediaControlsViewModel);
        unsubscribe();
        this.mediaControls = mediaControlsViewModel;
        this.owner = provider;
        observeVisibility(mediaControlsViewModel.isImmersiveMode, this.immersiveIcon);
        observeVisibility(mediaControlsViewModel.isBackbuttonVisible, this.backBtn);
        observeVisibility(mediaControlsViewModel.title, new View[]{this.title}, MediaViewBinding$subscribe$1.INSTANCE);
        mediaControlsViewModel.title.observe(provider, new MediaViewBinding$subscribe$2(this));
        LightLiveData lightLiveData = mediaControlsViewModel.isVideo;
        OCButton oCButton = this.volumeButton;
        SeekBar seekBar = this.progressBar;
        observeVisibility(lightLiveData, oCButton, seekBar, this.playBtn, seekBar);
        mediaControlsViewModel.skipValue.observe(provider, new MediaViewBinding$subscribe$3(this));
        observeVisibility(new LightLiveData[]{mediaControlsViewModel.skipButtonsVisible, mediaControlsViewModel.isVideo}, new View[]{this.skipForward, this.skipBackward}, MediaViewBinding$subscribe$4.INSTANCE);
        observeVisibility(new LightLiveData[]{mediaControlsViewModel.timestampVisible, mediaControlsViewModel.isVideo}, new View[]{this.timestamp}, MediaViewBinding$subscribe$5.INSTANCE);
    }

    public final class Companion {
        public final MediaViewBinding inflate(LayoutInflater layoutInflater) {
            C0U5.A04(layoutInflater, 0);
            return new MediaViewBinding(layoutInflater, R.layout.media_playback);
        }

        public /* synthetic */ Companion(C0U6 c0u6) {
        }

        public Companion() {
        }
    }

    public final void observeVisibility(LightLiveData lightLiveData, View... viewArr) {
        C06910gm.A1D(lightLiveData, viewArr);
        observeVisibility(lightLiveData, (View[]) Arrays.copyOf(viewArr, viewArr.length), MediaViewBinding$observeVisibility$1.INSTANCE);
    }

    public final void observeVisibility(LightLiveData lightLiveData, View[] viewArr, InterfaceC01580Fh interfaceC01580Fh) {
        C06910gm.A1D(lightLiveData, viewArr);
        C0U5.A04(interfaceC01580Fh, 2);
        LightLiveData.Provider provider = this.owner;
        C0U5.A03(provider);
        lightLiveData.observe(provider, new MediaViewBinding$observeVisibility$2(interfaceC01580Fh, viewArr));
        this.observed.add(lightLiveData);
    }
}
