package com.oculus.panelapp.anytimeui.bar.drag;

import com.oculus.common.logutilities.LoggingUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BarItemDragData.kt */
@Metadata
/* loaded from: classes.dex */
public final class BarItemDragData {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(BarItemDragData.class);

    @Nullable
    private String layer;

    @Nullable
    private String packageName;

    @Nullable
    public final String getPackageName() {
        return this.packageName;
    }

    public final void setPackageName(@Nullable String str) {
        this.packageName = str;
    }

    @Nullable
    public final String getLayer() {
        return this.layer;
    }

    public final void setLayer(@Nullable String str) {
        this.layer = str;
    }

    /* compiled from: BarItemDragData.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX WARN: Removed duplicated region for block: B:17:0x0059  */
        @org.jetbrains.annotations.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData getBarItemDragData(@org.jetbrains.annotations.NotNull java.lang.String r7) {
            /*
                r6 = this;
                java.lang.String r0 = "dragEventJsonString"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r7, r0)
                com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData r0 = new com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData
                r0.<init>()
                com.oculus.common.dragdrop.DragEvent r7 = com.oculus.common.dragdrop.DragEvent.fromJson(r7)
                java.lang.String r1 = "fromJson(dragEventJsonString)"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r7, r1)
                java.util.List r1 = r7.getData()
                int r1 = r1.size()
                if (r1 <= 0) goto La6
                java.util.List r1 = r7.getData()
                r2 = 0
                java.lang.Object r1 = r1.get(r2)
                com.oculus.common.dragdrop.DragData r1 = (com.oculus.common.dragdrop.DragData) r1
                org.json.JSONObject r1 = r1.getParameters()     // Catch: org.json.JSONException -> L37
                java.lang.String r3 = "package"
                java.lang.String r1 = r1.getString(r3)     // Catch: org.json.JSONException -> L37
                r0.setPackageName(r1)     // Catch: org.json.JSONException -> L37
                goto L43
            L37:
                r1 = move-exception
                java.lang.String r3 = com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData.access$getTAG$cp()
                java.lang.Throwable r1 = (java.lang.Throwable) r1
                java.lang.String r4 = "Failed to get packageName of app from drag data"
                android.util.Log.w(r3, r4, r1)
            L43:
                java.lang.String r1 = r0.getPackageName()
                r3 = 1
                if (r1 == 0) goto L59
                java.lang.CharSequence r1 = (java.lang.CharSequence) r1
                int r1 = r1.length()
                if (r1 != 0) goto L54
                r1 = 1
                goto L55
            L54:
                r1 = 0
            L55:
                if (r1 != 0) goto L59
                r1 = 1
                goto L5a
            L59:
                r1 = 0
            L5a:
                if (r1 == 0) goto La6
                com.oculus.common.dragdrop.DragEventAction r1 = r7.getAction()
                java.lang.String r4 = "dragEvent.action"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r1, r4)
                java.util.List r4 = r7.getData()
                java.lang.String r5 = "dragEvent.data"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r4, r5)
                int r5 = r4.size()
                if (r5 != r3) goto L9e
                java.lang.Object r2 = r4.get(r2)
                com.oculus.common.dragdrop.DragData r2 = (com.oculus.common.dragdrop.DragData) r2
                com.oculus.common.dragdrop.DragDataType r2 = r2.getType()
                com.oculus.common.dragdrop.DragDataType r3 = com.oculus.common.dragdrop.DragDataType.Custom
                if (r2 != r3) goto L96
                boolean r1 = r1.supportsDragEventLocation()
                if (r1 == 0) goto La6
                com.oculus.common.dragdrop.DragEventLocation r7 = r7.getLocation()
                if (r7 == 0) goto La6
                java.lang.String r7 = r7.getLayer()
                r0.setLayer(r7)
                return r0
            L96:
                java.lang.RuntimeException r7 = new java.lang.RuntimeException
                java.lang.String r0 = "Invalid drag data type."
                r7.<init>(r0)
                throw r7
            L9e:
                java.lang.RuntimeException r7 = new java.lang.RuntimeException
                java.lang.String r0 = "Invalid drag data list."
                r7.<init>(r0)
                throw r7
            La6:
                r7 = 0
                return r7
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData.Companion.getBarItemDragData(java.lang.String):com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData");
        }
    }
}
