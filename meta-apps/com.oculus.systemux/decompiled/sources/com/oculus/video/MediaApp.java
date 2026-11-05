package com.oculus.video;

import android.content.Context;
import android.view.View;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.annotations.CalledByNative;
import com.oculus.video.MediaConstants;
import com.oculus.video.VideoModule;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.InputFrame;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.JobKt__JobKt;
import kotlinx.coroutines.channels.Channel;
import kotlinx.coroutines.channels.ChannelKt;
import kotlinx.coroutines.channels.ReceiveChannel;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaApp.kt */
@Metadata
/* loaded from: classes2.dex */
public interface MediaApp {

    /* compiled from: MediaApp.kt */
    @Metadata
    public enum ButtonEvent {
        BACK_BUTTON,
        PLAY_BUTTON,
        VOLUME_BUTTON,
        VIDEO_SCRUBBER
    }

    @NotNull
    AndroidPanelLayer ensureLayer(@NotNull String str, @NotNull Function1<? super Context, ? extends View> function1, @Nullable AndroidPanelLayer.Spec spec);

    @Nullable
    AndroidPanelLayer findLayer(@NotNull String str);

    @NotNull
    FrameCommandChannel getCommandChannel();

    @Nullable
    String getEnvironmentArg(@NotNull String str);

    @NotNull
    Bridge getMediaBridge();

    @CalledByNative
    void handleVideoStatusMessage(@Nullable String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, @Nullable String str2);

    void setLayerSize(@NotNull AndroidPanelLayer androidPanelLayer, int i, int i2);

    /* compiled from: MediaApp.kt */
    @Metadata
    @DataClassGenerate
    public static final class Command {

        @NotNull
        private final String command;

        @Nullable
        private final String data;

        public static /* synthetic */ Command copy$default(Command command, String str, String str2, int i, Object obj) {
            if ((i & 1) != 0) {
                str = command.command;
            }
            if ((i & 2) != 0) {
                str2 = command.data;
            }
            return command.copy(str, str2);
        }

        @NotNull
        public final String component1() {
            return this.command;
        }

        @Nullable
        public final String component2() {
            return this.data;
        }

        @NotNull
        public final Command copy(@NotNull String command, @Nullable String str) {
            Intrinsics.checkNotNullParameter(command, "command");
            return new Command(command, str);
        }

        public boolean equals(@Nullable Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof Command)) {
                return false;
            }
            Command command = (Command) obj;
            return Intrinsics.areEqual(this.command, command.command) && Intrinsics.areEqual(this.data, command.data);
        }

        public int hashCode() {
            int iHashCode = this.command.hashCode() * 31;
            String str = this.data;
            return iHashCode + (str == null ? 0 : str.hashCode());
        }

        @NotNull
        public String toString() {
            return "Command(command=" + this.command + ", data=" + this.data + ')';
        }

        public Command(@NotNull String command, @Nullable String str) {
            Intrinsics.checkNotNullParameter(command, "command");
            this.command = command;
            this.data = str;
        }

        @NotNull
        public final String getCommand() {
            return this.command;
        }

        @Nullable
        public final String getData() {
            return this.data;
        }
    }

    /* compiled from: MediaApp.kt */
    @Metadata
    public static final class DefaultImpls {
        public static /* synthetic */ AndroidPanelLayer ensureLayer$default(MediaApp mediaApp, String str, Function1 function1, AndroidPanelLayer.Spec spec, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: ensureLayer");
            }
            if ((i & 4) != 0) {
                spec = null;
            }
            return mediaApp.ensureLayer(str, function1, spec);
        }
    }

    /* compiled from: MediaApp.kt */
    @Metadata
    public static final class Bridge implements CoroutineScope {

        @NotNull
        private final ReceiveChannel<InputFrame> actionButtonChannel;

        @Nullable
        private final CoroutineScope appScope;

        @NotNull
        private final ReceiveChannel<Command> commandChannel;

        @NotNull
        private final InputFrame currentInput;

        @NotNull
        private final Set<String> exclusiveCommands;

        @NotNull
        private final Channel<InputFrame> inputChannel;

        @NotNull
        private final Set<String> passCommands;

        @NotNull
        private final Channel<Command> shellCommandChannel;

        @NotNull
        private final Channel<VideoModule.VideoStatus> statusChannel;

        @NotNull
        private final Channel<ButtonEvent> userClicksChannel;

        @NotNull
        private final ReceiveChannel<VideoModule.VideoStatus> videoStatusChannel;

        /* JADX WARN: Multi-variable type inference failed */
        public Bridge() {
            this(null, 1, 0 == true ? 1 : 0);
        }

        public Bridge(@Nullable CoroutineScope coroutineScope) {
            this.appScope = coroutineScope;
            this.userClicksChannel = ChannelKt.Channel$default(0, null, null, 7, null);
            this.shellCommandChannel = ChannelKt.Channel$default(0, null, null, 7, null);
            this.commandChannel = this.shellCommandChannel;
            this.inputChannel = ChannelKt.Channel$default(0, null, null, 7, null);
            this.actionButtonChannel = this.inputChannel;
            this.currentInput = new InputFrame();
            this.statusChannel = ChannelKt.Channel$default(0, null, null, 7, null);
            this.videoStatusChannel = this.statusChannel;
            this.passCommands = new LinkedHashSet();
            this.exclusiveCommands = new LinkedHashSet();
        }

        public /* synthetic */ Bridge(CoroutineScope coroutineScope, int i, DefaultConstructorMarker defaultConstructorMarker) {
            this((i & 1) != 0 ? null : coroutineScope);
        }

        @NotNull
        public final Channel<ButtonEvent> getUserClicksChannel() {
            return this.userClicksChannel;
        }

        @NotNull
        public final ReceiveChannel<Command> getCommandChannel() {
            return this.commandChannel;
        }

        @NotNull
        public final ReceiveChannel<InputFrame> getActionButtonChannel() {
            return this.actionButtonChannel;
        }

        @NotNull
        public final ReceiveChannel<VideoModule.VideoStatus> getVideoStatusChannel() {
            return this.videoStatusChannel;
        }

        public final void handleVideoStatusMessage(@Nullable String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, @Nullable String str2) {
            if (str == null) {
                return;
            }
            handleVideoStatusMessage(new VideoModule.VideoStatus(MediaConstants.VideoPlayerState.Companion.valueFrom(str), i, i2, z, f, z2, z3, i4, str2, i3));
        }

        public static /* synthetic */ void registerCommands$default(Bridge bridge, String[] strArr, boolean z, int i, Object obj) {
            if ((i & 2) != 0) {
                z = true;
            }
            bridge.registerCommands(strArr, z);
        }

        public final void registerCommands(@NotNull String[] commands, boolean z) {
            Intrinsics.checkNotNullParameter(commands, "commands");
            if (z) {
                CollectionsKt.addAll(this.exclusiveCommands, commands);
            } else {
                CollectionsKt.addAll(this.passCommands, commands);
            }
        }

        public final boolean handleGenericMessage(@Nullable String str) {
            if (str != null) {
                return dispatchMessage(str);
            }
            return false;
        }

        public final void handleVideoStatusMessage(@NotNull VideoModule.VideoStatus status) {
            Intrinsics.checkNotNullParameter(status, "status");
            BuildersKt__Builders_commonKt.launch$default(this, null, null, new MediaApp$Bridge$handleVideoStatusMessage$1(this, status, null), 3, null);
        }

        public final void onFrame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
            this.currentInput.set(f, f2, j, j2, f3, f4);
        }

        public static /* synthetic */ boolean onActionButton$default(Bridge bridge, InputFrame inputFrame, int i, Object obj) {
            if ((i & 1) != 0) {
                inputFrame = null;
            }
            return bridge.onActionButton(inputFrame);
        }

        public final boolean onActionButton(@Nullable InputFrame inputFrame) {
            if (inputFrame == null) {
                inputFrame = this.currentInput;
            }
            BuildersKt__Builders_commonKt.launch$default(this, null, null, new MediaApp$Bridge$onActionButton$1(this, inputFrame, null), 3, null);
            return true;
        }

        private final boolean dispatchMessage(String str) {
            String strSubstring;
            int iIndexOf$default = StringsKt.indexOf$default((CharSequence) str, ' ', 0, false, 6, (Object) null);
            if (iIndexOf$default >= 0) {
                strSubstring = str.substring(0, iIndexOf$default);
                Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            } else {
                strSubstring = str;
            }
            if (!this.passCommands.contains(strSubstring) && !this.exclusiveCommands.contains(strSubstring)) {
                return false;
            }
            BuildersKt__Builders_commonKt.launch$default(this, null, null, new MediaApp$Bridge$dispatchMessage$1(iIndexOf$default, str, this, strSubstring, null), 3, null);
            return this.exclusiveCommands.contains(strSubstring);
        }

        @Override // kotlinx.coroutines.CoroutineScope
        @NotNull
        public CoroutineContext getCoroutineContext() {
            CoroutineContext coroutineContext;
            CoroutineScope coroutineScope = this.appScope;
            return (coroutineScope == null || (coroutineContext = coroutineScope.getCoroutineContext()) == null) ? JobKt__JobKt.Job$default(null, 1, null) : coroutineContext;
        }
    }
}
