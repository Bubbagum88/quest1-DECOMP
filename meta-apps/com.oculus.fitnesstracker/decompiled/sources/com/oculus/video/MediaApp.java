package com.oculus.video;

import X.AbstractC13330z9;
import X.AnonymousClass000;
import X.C06910gm;
import X.C06920gn;
import X.C0U5;
import X.C0U6;
import X.C0vf;
import X.C0w0;
import X.C12650xo;
import X.C13480zO;
import X.InterfaceC01580Fh;
import X.InterfaceC12410xG;
import X.InterfaceC12520xX;
import X.InterfaceC12760y1;
import com.oculus.video.MediaConstants;
import com.oculus.video.VideoModule;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.InputFrame;
import java.util.Arrays;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

/* loaded from: classes2.dex */
public interface MediaApp {

    public final class Bridge implements C0w0 {
        public final InterfaceC12410xG actionButtonChannel;
        public final C0w0 appScope;
        public final InterfaceC12410xG commandChannel;
        public final InputFrame currentInput;
        public final Set exclusiveCommands;
        public final InterfaceC12760y1 inputChannel;
        public final Set passCommands;
        public final InterfaceC12760y1 shellCommandChannel;
        public final InterfaceC12760y1 statusChannel;
        public final InterfaceC12760y1 userClicksChannel;
        public final InterfaceC12410xG videoStatusChannel;

        public final void handleVideoStatusMessage(VideoModule.VideoStatus videoStatus) {
            C0U5.A04(videoStatus, 0);
            C12650xo.A00(null, new MediaApp$Bridge$handleVideoStatusMessage$1(this, videoStatus, null), this, 3);
        }

        public final void registerCommands(String[] strArr, boolean z) {
            C0U5.A04(strArr, 0);
            Set set = z ? this.exclusiveCommands : this.passCommands;
            C0U5.A04(set, 0);
            List asList = Arrays.asList(strArr);
            C0U5.A01(asList);
            set.addAll(asList);
        }

        public /* synthetic */ Bridge(C0w0 c0w0, int i, C0U6 c0u6) {
            this((i & 1) != 0 ? null : c0w0);
        }

        private final boolean dispatchMessage(String str) {
            int A00 = C0vf.A00(str, ' ', 0, 6);
            String A0V = A00 >= 0 ? C06920gn.A0V(str, 0, A00) : str;
            if (!this.passCommands.contains(A0V) && !this.exclusiveCommands.contains(A0V)) {
                return false;
            }
            C12650xo.A00(null, new MediaApp$Bridge$dispatchMessage$1(A00, str, this, A0V, null), this, 3);
            return this.exclusiveCommands.contains(A0V);
        }

        public static /* synthetic */ boolean onActionButton$default(Bridge bridge, InputFrame inputFrame, int i, Object obj) {
            if ((i & 1) != 0) {
                inputFrame = null;
            }
            return bridge.onActionButton(inputFrame);
        }

        public static /* synthetic */ void registerCommands$default(Bridge bridge, String[] strArr, boolean z, int i, Object obj) {
            if ((i & 2) != 0) {
                z = true;
            }
            bridge.registerCommands(strArr, z);
        }

        @Override // X.C0w0
        public InterfaceC12520xX getCoroutineContext() {
            InterfaceC12520xX coroutineContext;
            C0w0 c0w0 = this.appScope;
            return (c0w0 == null || (coroutineContext = c0w0.getCoroutineContext()) == null) ? new C13480zO() : coroutineContext;
        }

        public final boolean handleGenericMessage(String str) {
            if (str != null) {
                return dispatchMessage(str);
            }
            return false;
        }

        public final boolean onActionButton(InputFrame inputFrame) {
            if (inputFrame == null) {
                inputFrame = this.currentInput;
            }
            C12650xo.A00(null, new MediaApp$Bridge$onActionButton$1(this, inputFrame, null), this, 3);
            return true;
        }

        public final void onFrame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
            this.currentInput.set(f, f2, j, j2, f3, f4);
        }

        public final InterfaceC12410xG getActionButtonChannel() {
            return this.actionButtonChannel;
        }

        public final InterfaceC12410xG getCommandChannel() {
            return this.commandChannel;
        }

        public final InterfaceC12760y1 getUserClicksChannel() {
            return this.userClicksChannel;
        }

        public final InterfaceC12410xG getVideoStatusChannel() {
            return this.videoStatusChannel;
        }

        public Bridge(C0w0 c0w0) {
            this.appScope = c0w0;
            this.userClicksChannel = new AbstractC13330z9() { // from class: X.0y4
            };
            AbstractC13330z9 abstractC13330z9 = new AbstractC13330z9() { // from class: X.0y4
            };
            this.shellCommandChannel = abstractC13330z9;
            this.commandChannel = abstractC13330z9;
            AbstractC13330z9 abstractC13330z92 = new AbstractC13330z9() { // from class: X.0y4
            };
            this.inputChannel = abstractC13330z92;
            this.actionButtonChannel = abstractC13330z92;
            this.currentInput = new InputFrame();
            AbstractC13330z9 abstractC13330z93 = new AbstractC13330z9() { // from class: X.0y4
            };
            this.statusChannel = abstractC13330z93;
            this.videoStatusChannel = abstractC13330z93;
            this.passCommands = new LinkedHashSet();
            this.exclusiveCommands = new LinkedHashSet();
        }

        public final void handleVideoStatusMessage(String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, String str2) {
            if (str != null) {
                handleVideoStatusMessage(new VideoModule.VideoStatus(MediaConstants.VideoPlayerState.Companion.valueFrom(str), i, i2, z, f, z2, z3, i4, str2, i3));
            }
        }

        public Bridge() {
            this(null);
        }
    }

    public enum ButtonEvent {
        BACK_BUTTON,
        PLAY_BUTTON,
        VOLUME_BUTTON,
        VIDEO_SCRUBBER
    }

    public final class Command {
        public final String command;
        public final String data;

        public Command(String str, String str2) {
            C0U5.A04(str, 1);
            this.command = str;
            this.data = str2;
        }

        public final String component1() {
            return this.command;
        }

        public final String component2() {
            return this.data;
        }

        public final Command copy(String str, String str2) {
            C0U5.A04(str, 0);
            return new Command(str, str2);
        }

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj instanceof Command) {
                    Command command = (Command) obj;
                    if (!C0U5.A09(this.command, command.command) || !C0U5.A09(this.data, command.data)) {
                    }
                }
                return false;
            }
            return true;
        }

        public static /* synthetic */ Command copy$default(Command command, String str, String str2, int i, Object obj) {
            if ((i & 1) != 0) {
                str = command.command;
            }
            if ((i & 2) != 0) {
                str2 = command.data;
            }
            C0U5.A04(str, 0);
            return new Command(str, str2);
        }

        public int hashCode() {
            return (this.command.hashCode() * 31) + C06910gm.A0C(this.data);
        }

        public String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Command(command=");
            A0h.append(this.command);
            A0h.append(", data=");
            A0h.append(this.data);
            return C06910gm.A0o(A0h, ')');
        }

        public final String getCommand() {
            return this.command;
        }

        public final String getData() {
            return this.data;
        }
    }

    public final class DefaultImpls {
        public static /* synthetic */ AndroidPanelLayer ensureLayer$default(MediaApp mediaApp, String str, InterfaceC01580Fh interfaceC01580Fh, AndroidPanelLayer.Spec spec, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: ensureLayer");
            }
            if ((i & 4) != 0) {
                spec = null;
            }
            return mediaApp.ensureLayer(str, interfaceC01580Fh, spec);
        }
    }

    AndroidPanelLayer ensureLayer(String str, InterfaceC01580Fh interfaceC01580Fh, AndroidPanelLayer.Spec spec);

    AndroidPanelLayer findLayer(String str);

    FrameCommandChannel getCommandChannel();

    String getEnvironmentArg(String str);

    Bridge getMediaBridge();

    void handleVideoStatusMessage(String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, String str2);

    void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2);
}
