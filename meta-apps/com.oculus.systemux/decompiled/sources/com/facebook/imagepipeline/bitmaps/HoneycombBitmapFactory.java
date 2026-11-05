package com.facebook.imagepipeline.bitmaps;

import com.facebook.imagepipeline.core.CloseableReferenceFactory;
import com.facebook.imagepipeline.platform.PlatformDecoder;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: HoneycombBitmapFactory.kt */
@ThreadSafe
@Metadata
/* loaded from: classes.dex */
public final class HoneycombBitmapFactory extends PlatformBitmapFactory {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = HoneycombBitmapFactory.class.getSimpleName();

    @NotNull
    private final CloseableReferenceFactory closeableReferenceFactory;

    @NotNull
    private final EmptyJpegGenerator jpegGenerator;

    @NotNull
    private final PlatformDecoder purgeableDecoder;

    public HoneycombBitmapFactory(@NotNull EmptyJpegGenerator jpegGenerator, @NotNull PlatformDecoder purgeableDecoder, @NotNull CloseableReferenceFactory closeableReferenceFactory) {
        Intrinsics.checkNotNullParameter(jpegGenerator, "jpegGenerator");
        Intrinsics.checkNotNullParameter(purgeableDecoder, "purgeableDecoder");
        Intrinsics.checkNotNullParameter(closeableReferenceFactory, "closeableReferenceFactory");
        this.jpegGenerator = jpegGenerator;
        this.purgeableDecoder = purgeableDecoder;
        this.closeableReferenceFactory = closeableReferenceFactory;
    }

    /* compiled from: HoneycombBitmapFactory.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
