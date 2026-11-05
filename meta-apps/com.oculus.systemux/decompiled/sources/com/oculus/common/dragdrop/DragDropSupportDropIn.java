package com.oculus.common.dragdrop;

import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.FrameCommandChannel;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DragDropSupportDropIn.kt */
@Metadata
/* loaded from: classes.dex */
public interface DragDropSupportDropIn extends DragDropSupport {

    @NotNull
    public static final Companion Companion = Companion.$$INSTANCE;

    void frame(@Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5);

    @NotNull
    FrameCommandChannel getCommandChannel();

    boolean handleDragEvent(@NotNull String str);

    boolean handleDragStateEvent(@NotNull String str);

    boolean handleGenericMessage(@NotNull String str);

    /* compiled from: DragDropSupportDropIn.kt */
    @Metadata
    public static final class DefaultImpls {
        public static void frame(@NotNull DragDropSupportDropIn dragDropSupportDropIn, @Nullable String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
            String dragIPC = dragDropSupportDropIn.getDragDropManager().getDragIPC();
            if (dragIPC != null) {
                dragDropSupportDropIn.getCommandChannel().sendCommand(dragIPC);
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x0044, code lost:
        
            r2 = false;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static boolean handleGenericMessage(@org.jetbrains.annotations.NotNull com.oculus.common.dragdrop.DragDropSupportDropIn r2, @org.jetbrains.annotations.NotNull java.lang.String r3) {
            /*
                java.lang.String r0 = "message"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r3, r0)
                java.util.Scanner r0 = new java.util.Scanner
                r0.<init>(r3)
                java.lang.String r0 = r0.next()     // Catch: java.util.InputMismatchException -> L37
                int r1 = r0.length()     // Catch: java.util.InputMismatchException -> L37
                java.lang.String r3 = r3.substring(r1)     // Catch: java.util.InputMismatchException -> L37
                java.lang.String r1 = "this as java.lang.String).substring(startIndex)"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r3, r1)     // Catch: java.util.InputMismatchException -> L37
                java.lang.String r1 = "dragStateEvent"
                boolean r1 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)     // Catch: java.util.InputMismatchException -> L37
                if (r1 == 0) goto L29
                boolean r2 = r2.handleDragStateEvent(r3)     // Catch: java.util.InputMismatchException -> L37
                goto L44
            L29:
                java.lang.String r1 = "objectDragEvent"
                boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)     // Catch: java.util.InputMismatchException -> L37
                if (r0 == 0) goto L43
                boolean r2 = r2.handleDragEvent(r3)     // Catch: java.util.InputMismatchException -> L37
                goto L44
            L37:
                r2 = move-exception
                java.lang.String r3 = com.oculus.common.dragdrop.DragDropSupportDropIn.Companion.access$getTAG$p()
                java.lang.Throwable r2 = (java.lang.Throwable) r2
                java.lang.String r0 = "Received Invalid response"
                android.util.Log.e(r3, r0, r2)
            L43:
                r2 = 0
            L44:
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.dragdrop.DragDropSupportDropIn.DefaultImpls.handleGenericMessage(com.oculus.common.dragdrop.DragDropSupportDropIn, java.lang.String):boolean");
        }

        public static boolean handleDragEvent(@NotNull DragDropSupportDropIn dragDropSupportDropIn, @NotNull String dragEventJsonString) {
            Intrinsics.checkNotNullParameter(dragEventJsonString, "dragEventJsonString");
            return dragDropSupportDropIn.getDragDropManager().handleDragEvent(dragEventJsonString);
        }

        public static boolean handleDragStateEvent(@NotNull DragDropSupportDropIn dragDropSupportDropIn, @NotNull String dragStateEventJsonString) {
            Intrinsics.checkNotNullParameter(dragStateEventJsonString, "dragStateEventJsonString");
            return dragDropSupportDropIn.getDragDropManager().handleDragStateEvent(dragStateEventJsonString);
        }
    }

    /* compiled from: DragDropSupportDropIn.kt */
    @Metadata
    public static final class Companion {
        static final /* synthetic */ Companion $$INSTANCE = new Companion();

        @NotNull
        private static final String IPC_COMMAND_DRAG_STATE_EVENT = "dragStateEvent";

        @NotNull
        private static final String IPC_COMMAND_OBJECT_DRAG_EVENT = "objectDragEvent";

        @NotNull
        private static final String TAG;

        private Companion() {
        }

        static {
            String strTag = LoggingUtil.tag(DragDropSupportDropIn.class);
            Intrinsics.checkNotNullExpressionValue(strTag, "tag(DragDropSupportDropIn::class.java)");
            TAG = strTag;
        }
    }
}
