package com.facebook.wearable.mediastream.repository;

import com.facebook.wearable.mediastream.model.EncodedData;
import java.util.concurrent.LinkedBlockingQueue;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class EncodedDataRepository {
    public static boolean enabled;
    public static boolean processing;

    @NotNull
    public static final EncodedDataRepository INSTANCE = new EncodedDataRepository();

    @NotNull
    public static final LinkedBlockingQueue<EncodedData> encodedVideoDataQueue = new LinkedBlockingQueue<>();

    @NotNull
    public static final LinkedBlockingQueue<EncodedData> encodedAudioDataQueue = new LinkedBlockingQueue<>();

    @NotNull
    public static final LinkedBlockingQueue<EncodedData> videoCodecData = new LinkedBlockingQueue<>();

    @NotNull
    public static final LinkedBlockingQueue<EncodedData> audioCodecData = new LinkedBlockingQueue<>();
}
