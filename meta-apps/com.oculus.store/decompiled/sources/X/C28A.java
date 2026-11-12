package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.modules.image.ImageLoaderModule;

/* renamed from: X.28A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28A extends C1ID<Void, Void> {
    public final /* synthetic */ Promise A00;
    public final /* synthetic */ ReadableArray A01;
    public final /* synthetic */ ImageLoaderModule A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C28A(Promise promise, AbstractC05910Op abstractC05910Op, ReadableArray readableArray, ImageLoaderModule imageLoaderModule) {
        super(abstractC05910Op);
        this.A00 = promise;
        this.A02 = imageLoaderModule;
        this.A01 = readableArray;
        C12060fs.A0O(abstractC05910Op);
    }
}
