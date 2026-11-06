package com.facebook.react.panelapp.stereoheifimageview;

import X.AbstractC29491bX;
import X.AbstractC31141eW;
import X.C03010Cy;
import X.C09790bo;
import X.C15560mt;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.graphics.Bitmap;
import java.util.List;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1", f = "ReactStereoHeifImageView.kt", l = {165, 197}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class ReactStereoHeifImageView$setSource$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ String $source;
    public int I$0;
    public Object L$0;
    public Object L$1;
    public Object L$2;
    public Object L$3;
    public Object L$4;
    public int label;
    public final /* synthetic */ C15560mt this$0;

    @DebugMetadata(c = "com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1$2", f = "ReactStereoHeifImageView.kt", l = {}, m = "invokeSuspend", v = 2)
    /* renamed from: com.facebook.react.panelapp.stereoheifimageview.ReactStereoHeifImageView$setSource$1$2, reason: invalid class name */
    public final class AnonymousClass2 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ List<Bitmap> $bitmaps;
        public final /* synthetic */ C09790bo<List<Bitmap>> $displayBitmaps;
        public final /* synthetic */ Integer $fileDisparity;
        public final /* synthetic */ C03010Cy $providerOwnsLoadedBitmaps;
        public int label;
        public final /* synthetic */ C15560mt this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (LX/0bo<Ljava/util/List<Landroid/graphics/Bitmap;>;>;LX/0mt;LX/0Cy;Ljava/util/List<Landroid/graphics/Bitmap;>;Ljava/lang/Integer;LX/0qF<-Lcom/facebook/react/panelapp/stereoheifimageview/ReactStereoHeifImageView$setSource$1$2;>;)V */
        public AnonymousClass2(C15560mt c15560mt, Integer num, List list, InterfaceC17170qF interfaceC17170qF, C03010Cy c03010Cy, C09790bo c09790bo) {
            super(interfaceC17170qF, 2);
            this.$displayBitmaps = c09790bo;
            this.this$0 = c15560mt;
            this.$providerOwnsLoadedBitmaps = c03010Cy;
            this.$bitmaps = list;
            this.$fileDisparity = num;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            C09790bo<List<Bitmap>> c09790bo = this.$displayBitmaps;
            C15560mt c15560mt = this.this$0;
            C03010Cy c03010Cy = this.$providerOwnsLoadedBitmaps;
            return new AnonymousClass2(c15560mt, this.$fileDisparity, this.$bitmaps, interfaceC17170qF, c03010Cy, c09790bo);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ReactStereoHeifImageView$setSource$1(C15560mt c15560mt, String str, InterfaceC17170qF<? super ReactStereoHeifImageView$setSource$1> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.this$0 = c15560mt;
        this.$source = str;
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new ReactStereoHeifImageView$setSource$1(this.this$0, this.$source, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
    }
}
