package kotlinx.coroutines.channels;

import kotlin.Metadata;

@Metadata
/* loaded from: classes.dex */
public enum BufferOverflow {
    SUSPEND,
    DROP_OLDEST,
    DROP_LATEST
}
