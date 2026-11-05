package com.facebook.imagepipeline.platform;

import androidx.core.util.Pools;
import com.facebook.common.memory.DecodeBufferHelper;
import com.facebook.imagepipeline.memory.PoolFactory;
import java.nio.ByteBuffer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: PlatformDecoderFactory.kt */
@Metadata
/* loaded from: classes.dex */
public final class PlatformDecoderFactory {

    @NotNull
    public static final PlatformDecoderFactory INSTANCE = new PlatformDecoderFactory();

    private PlatformDecoderFactory() {
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x005a A[Catch: InstantiationException -> 0x007d, InvocationTargetException -> 0x0086, NoSuchMethodException -> 0x008f, IllegalAccessException -> 0x0098, ClassNotFoundException -> 0x00a1, TRY_LEAVE, TryCatch #2 {ClassNotFoundException -> 0x00a1, IllegalAccessException -> 0x0098, InstantiationException -> 0x007d, NoSuchMethodException -> 0x008f, InvocationTargetException -> 0x0086, blocks: (B:12:0x003b, B:14:0x0041, B:16:0x005a), top: B:35:0x003b }] */
    @kotlin.jvm.JvmStatic
    @kotlin.jvm.JvmOverloads
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.facebook.imagepipeline.platform.PlatformDecoder buildPlatformDecoder(@org.jetbrains.annotations.NotNull com.facebook.imagepipeline.memory.PoolFactory r5, boolean r6, boolean r7) throws java.lang.IllegalAccessException, java.lang.InstantiationException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            java.lang.String r0 = "poolFactory"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r5, r0)
            int r0 = android.os.Build.VERSION.SDK_INT
            java.lang.String r1 = "poolFactory.bitmapPool"
            r2 = 26
            if (r0 < r2) goto L25
            com.facebook.imagepipeline.platform.OreoDecoder r6 = new com.facebook.imagepipeline.platform.OreoDecoder
            com.facebook.imagepipeline.memory.BitmapPool r0 = r5.getBitmapPool()
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
            com.facebook.imagepipeline.platform.PlatformDecoderFactory r1 = com.facebook.imagepipeline.platform.PlatformDecoderFactory.INSTANCE
            androidx.core.util.Pools$Pool r5 = createPool(r5, r7)
            r6.<init>(r0, r5)
            com.facebook.imagepipeline.platform.PlatformDecoder r6 = (com.facebook.imagepipeline.platform.PlatformDecoder) r6
            goto Lbe
        L25:
            int r0 = android.os.Build.VERSION.SDK_INT
            r2 = 21
            if (r0 >= r2) goto Laa
            boolean r0 = com.facebook.imagepipeline.core.NativeCodeSetup.getUseNativeCode()
            if (r0 != 0) goto L33
            goto Laa
        L33:
            java.lang.String r7 = "null cannot be cast to non-null type com.facebook.imagepipeline.platform.PlatformDecoder"
            r0 = 0
            java.lang.String r1 = "Wrong Native code setup, reflection failed."
            if (r6 == 0) goto L5a
            int r6 = android.os.Build.VERSION.SDK_INT     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            r2 = 19
            if (r6 >= r2) goto L5a
            java.lang.String r5 = "com.facebook.imagepipeline.platform.GingerbreadPurgeableDecoder"
            java.lang.Class r5 = java.lang.Class.forName(r5)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Class[] r6 = new java.lang.Class[r0]     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.reflect.Constructor r5 = r5.getConstructor(r6)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Object[] r6 = new java.lang.Object[r0]     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Object r5 = r5.newInstance(r6)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            kotlin.jvm.internal.Intrinsics.checkNotNull(r5, r7)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            com.facebook.imagepipeline.platform.PlatformDecoder r5 = (com.facebook.imagepipeline.platform.PlatformDecoder) r5     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
        L58:
            r6 = r5
            goto Lbe
        L5a:
            java.lang.String r6 = "com.facebook.imagepipeline.platform.KitKatPurgeableDecoder"
            java.lang.Class r6 = java.lang.Class.forName(r6)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            r2 = 1
            java.lang.Class[] r3 = new java.lang.Class[r2]     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Class<com.facebook.imagepipeline.memory.FlexByteArrayPool> r4 = com.facebook.imagepipeline.memory.FlexByteArrayPool.class
            r3[r0] = r4     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.reflect.Constructor r6 = r6.getConstructor(r3)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Object[] r2 = new java.lang.Object[r2]     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            com.facebook.imagepipeline.memory.FlexByteArrayPool r5 = r5.getFlexByteArrayPool()     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            r2[r0] = r5     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            java.lang.Object r5 = r6.newInstance(r2)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            kotlin.jvm.internal.Intrinsics.checkNotNull(r5, r7)     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            com.facebook.imagepipeline.platform.PlatformDecoder r5 = (com.facebook.imagepipeline.platform.PlatformDecoder) r5     // Catch: java.lang.InstantiationException -> L7d java.lang.reflect.InvocationTargetException -> L86 java.lang.NoSuchMethodException -> L8f java.lang.IllegalAccessException -> L98 java.lang.ClassNotFoundException -> La1
            goto L58
        L7d:
            r5 = move-exception
            java.lang.RuntimeException r6 = new java.lang.RuntimeException
            java.lang.Throwable r5 = (java.lang.Throwable) r5
            r6.<init>(r1, r5)
            throw r6
        L86:
            r5 = move-exception
            java.lang.RuntimeException r6 = new java.lang.RuntimeException
            java.lang.Throwable r5 = (java.lang.Throwable) r5
            r6.<init>(r1, r5)
            throw r6
        L8f:
            r5 = move-exception
            java.lang.RuntimeException r6 = new java.lang.RuntimeException
            java.lang.Throwable r5 = (java.lang.Throwable) r5
            r6.<init>(r1, r5)
            throw r6
        L98:
            r5 = move-exception
            java.lang.RuntimeException r6 = new java.lang.RuntimeException
            java.lang.Throwable r5 = (java.lang.Throwable) r5
            r6.<init>(r1, r5)
            throw r6
        La1:
            r5 = move-exception
            java.lang.RuntimeException r6 = new java.lang.RuntimeException
            java.lang.Throwable r5 = (java.lang.Throwable) r5
            r6.<init>(r1, r5)
            throw r6
        Laa:
            com.facebook.imagepipeline.platform.ArtDecoder r6 = new com.facebook.imagepipeline.platform.ArtDecoder
            com.facebook.imagepipeline.memory.BitmapPool r0 = r5.getBitmapPool()
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)
            com.facebook.imagepipeline.platform.PlatformDecoderFactory r1 = com.facebook.imagepipeline.platform.PlatformDecoderFactory.INSTANCE
            androidx.core.util.Pools$Pool r5 = createPool(r5, r7)
            r6.<init>(r0, r5)
            com.facebook.imagepipeline.platform.PlatformDecoder r6 = (com.facebook.imagepipeline.platform.PlatformDecoder) r6
        Lbe:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.imagepipeline.platform.PlatformDecoderFactory.buildPlatformDecoder(com.facebook.imagepipeline.memory.PoolFactory, boolean, boolean):com.facebook.imagepipeline.platform.PlatformDecoder");
    }

    @JvmStatic
    @NotNull
    public static final Pools.Pool<ByteBuffer> createPool(@NotNull PoolFactory poolFactory, boolean z) {
        Intrinsics.checkNotNullParameter(poolFactory, "poolFactory");
        if (z) {
            DecodeBufferHelper INSTANCE2 = DecodeBufferHelper.INSTANCE;
            Intrinsics.checkNotNullExpressionValue(INSTANCE2, "INSTANCE");
            return INSTANCE2;
        }
        int flexByteArrayPoolMaxNumThreads = poolFactory.getFlexByteArrayPoolMaxNumThreads();
        Pools.SynchronizedPool synchronizedPool = new Pools.SynchronizedPool(flexByteArrayPoolMaxNumThreads);
        for (int i = 0; i < flexByteArrayPoolMaxNumThreads; i++) {
            synchronizedPool.release(ByteBuffer.allocate(DecodeBufferHelper.getRecommendedDecodeBufferSize()));
        }
        return synchronizedPool;
    }
}
