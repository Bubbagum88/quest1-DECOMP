package com.facebook.flatbuffers;

import android.util.SparseArray;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.ArrayList;
import java.util.Iterator;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MutableFlatBuffer {
    public static volatile boolean sGlobalDebugEnabledFlag;
    public final Object DEBUG_LOG_LOCK = new Object();
    public final ByteBuffer mBaseBuffer;

    @Nullable
    public final FlatBufferCorruptionHandler mCorruptionHandler;

    @Nullable
    public volatile DeltaBuffer mMutationBuffer;
    public boolean mMutationSupported;

    @Nullable
    public SparseArray<Object> mTags;

    public interface FlatBufferCorruptionHandler {
        void handleFlatBufferCorruption(Exception exc);
    }

    public MutableFlatBuffer(ByteBuffer byteBuffer, @Nullable ByteBuffer byteBuffer2, boolean z, @Nullable FlatBufferCorruptionHandler flatBufferCorruptionHandler) {
        ByteBuffer duplicate = byteBuffer.duplicate();
        this.mBaseBuffer = duplicate;
        duplicate.order(ByteOrder.LITTLE_ENDIAN);
        this.mMutationSupported = z;
        this.mCorruptionHandler = flatBufferCorruptionHandler;
        if (z) {
            try {
                if (byteBuffer2 != null) {
                    this.mMutationBuffer = new DeltaBuffer(byteBuffer2);
                } else {
                    this.mMutationBuffer = new DeltaBuffer(this.mBaseBuffer.capacity());
                }
            } catch (Exception e) {
                handleCorruptionAndThrow(e);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
    }

    public String getDebugLogs() {
        if (!sGlobalDebugEnabledFlag) {
            return "";
        }
        synchronized (this.DEBUG_LOG_LOCK) {
            Object tag = getTag(5);
            if (!(tag instanceof String)) {
                return "";
            }
            Object tag2 = getTag(6);
            StringBuilder sb = new StringBuilder();
            sb.append("Source: ");
            sb.append(tag);
            if (tag2 instanceof ArrayList) {
                sb.append("\nHistory:");
                Iterator it = ((ArrayList) tag2).iterator();
                while (it.hasNext()) {
                    String str = (String) it.next();
                    sb.append(LogCatCollector.NEWLINE);
                    sb.append(str);
                }
            }
            return sb.toString();
        }
    }

    @Nullable
    public synchronized Object getTag(int i) {
        SparseArray<Object> sparseArray = this.mTags;
        if (sparseArray == null) {
            return null;
        }
        return sparseArray.get(i);
    }

    private FlatBufferCorruptionException handleCorruptionAndThrow(Exception exc) {
        if (0 != 0) {
            throw new NullPointerException("handleFlatBufferCorruption");
        }
        throw new FlatBufferCorruptionException(getDebugLogs(), exc);
    }

    @Nullable
    public <T extends Flattenable> T resolveFlattenableAt(int i, T t) {
        try {
            throw new NullPointerException("initFromMutableFlatBuffer");
        } catch (IndexOutOfBoundsException e) {
            handleCorruptionAndThrow(e);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    @Nullable
    public <T extends Flattenable> T resolveRootFlattenable(T t) {
        try {
            int rootObjectPosition = FlatBuffer.getRootObjectPosition(this.mBaseBuffer);
            if (rootObjectPosition <= 0) {
                return null;
            }
            resolveFlattenableAt(rootObjectPosition, t);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        } catch (Exception e) {
            handleCorruptionAndThrow(e);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }
}
