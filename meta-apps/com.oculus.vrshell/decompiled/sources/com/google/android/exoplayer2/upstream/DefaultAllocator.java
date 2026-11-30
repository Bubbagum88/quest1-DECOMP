package com.google.android.exoplayer2.upstream;

import android.os.Build;
import android.os.MemoryFile;
import androidx.core.util.Pair;
import com.google.android.exoplayer2.util.Assertions;
import java.io.IOException;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class DefaultAllocator implements Allocator {
    private int allocatedCount;
    private Allocation[] availableAllocations;
    private int availableCount;
    private final int individualAllocationSize;
    private final byte[] initialAllocationBlock;
    private final MemoryFile initialAshemAllocationBlock;
    private final Allocation[] singleAllocationReleaseHolder;
    private int targetBufferSize;
    private final boolean trimOnReset;
    private final boolean useAshemForVideoBuffer;

    public DefaultAllocator(boolean z, int i, boolean z2) {
        this(true, 65536, 0, z2);
    }

    private DefaultAllocator(boolean z, int i, int i2, boolean z2) throws IOException {
        Assertions.checkArgument(i > 0);
        Assertions.checkArgument(true);
        this.trimOnReset = z;
        this.individualAllocationSize = i;
        this.availableCount = 0;
        this.availableAllocations = new Allocation[100];
        this.useAshemForVideoBuffer = z2;
        Pair<byte[], MemoryFile> pairInitializeBuffer = initializeBuffer(0, i, z2);
        this.initialAllocationBlock = pairInitializeBuffer.first;
        this.initialAshemAllocationBlock = pairInitializeBuffer.second;
        this.singleAllocationReleaseHolder = new Allocation[1];
    }

    private Pair<byte[], MemoryFile> initializeBuffer(int i, int i2, boolean z) throws IOException {
        MemoryFile memoryFile;
        if (i == 0) {
            return Pair.create(null, null);
        }
        boolean z2 = false;
        if (z) {
            try {
                memoryFile = new MemoryFile(null, i * i2);
            } catch (IOException unused) {
                z2 = true;
                memoryFile = null;
            }
            if (!z2) {
                setMemoryPurgeIfNeeded(memoryFile);
            }
        } else {
            memoryFile = null;
        }
        return Pair.create((!z || z2) ? new byte[i * i2] : null, memoryFile);
    }

    public final synchronized void reset() {
        if (this.trimOnReset) {
            setTargetBufferSize(0);
        }
    }

    private static void setMemoryPurgeIfNeeded(MemoryFile memoryFile) throws IOException {
        if (Build.VERSION.SDK_INT < 27) {
            try {
                memoryFile.allowPurging(false);
            } catch (IOException unused) {
                throw new IllegalStateException("Can not set allow purge to true for video buffer");
            }
        }
    }

    public final synchronized void setTargetBufferSize(int i) {
        boolean z = i < this.targetBufferSize;
        this.targetBufferSize = i;
        if (z) {
            trim();
        }
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final synchronized Allocation allocate() {
        Allocation allocation;
        boolean z = true;
        this.allocatedCount++;
        if (this.availableCount > 0) {
            Allocation[] allocationArr = this.availableAllocations;
            int i = this.availableCount - 1;
            this.availableCount = i;
            allocation = allocationArr[i];
            this.availableAllocations[this.availableCount] = null;
        } else {
            if (this.useAshemForVideoBuffer) {
                try {
                    MemoryFile memoryFile = new MemoryFile(null, this.individualAllocationSize);
                    setMemoryPurgeIfNeeded(memoryFile);
                    allocation = new Allocation(memoryFile, 0);
                } catch (IOException unused) {
                    allocation = null;
                }
            } else {
                allocation = null;
            }
            z = false;
            if (!this.useAshemForVideoBuffer || z) {
                allocation = new Allocation(new byte[this.individualAllocationSize], 0);
            }
        }
        return allocation;
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final synchronized void release(Allocation allocation) {
        this.singleAllocationReleaseHolder[0] = allocation;
        release(this.singleAllocationReleaseHolder);
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final synchronized void release(Allocation[] allocationArr) {
        if (this.availableCount + allocationArr.length >= this.availableAllocations.length) {
            this.availableAllocations = (Allocation[]) Arrays.copyOf(this.availableAllocations, Math.max(this.availableAllocations.length * 2, this.availableCount + allocationArr.length));
        }
        for (Allocation allocation : allocationArr) {
            boolean z = true;
            if (this.useAshemForVideoBuffer) {
                if (allocation.ashemData != this.initialAshemAllocationBlock && allocation.ashemData.length() != this.individualAllocationSize) {
                    z = false;
                }
                Assertions.checkArgument(z);
            } else {
                if (allocation.data != this.initialAllocationBlock && allocation.data.length != this.individualAllocationSize) {
                    z = false;
                }
                Assertions.checkArgument(z);
            }
            Allocation[] allocationArr2 = this.availableAllocations;
            int i = this.availableCount;
            this.availableCount = i + 1;
            allocationArr2[i] = allocation;
        }
        this.allocatedCount -= allocationArr.length;
        notifyAll();
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final synchronized void trim() {
        int i = this.targetBufferSize;
        int i2 = (((i + r1) - 1) / this.individualAllocationSize) - this.allocatedCount;
        int i3 = 0;
        int iMax = Math.max(0, i2);
        if (iMax >= this.availableCount) {
            return;
        }
        if ((this.useAshemForVideoBuffer && this.initialAshemAllocationBlock != null) || (!this.useAshemForVideoBuffer && this.initialAllocationBlock != null)) {
            int i4 = this.availableCount - 1;
            while (i3 <= i4) {
                Allocation allocation = this.availableAllocations[i3];
                if (!(this.useAshemForVideoBuffer && allocation.ashemData == this.initialAshemAllocationBlock) && (this.useAshemForVideoBuffer || allocation.data != this.initialAllocationBlock)) {
                    Allocation allocation2 = this.availableAllocations[i4];
                    if (allocation2.data != this.initialAllocationBlock) {
                        i4--;
                    } else {
                        this.availableAllocations[i3] = allocation2;
                        this.availableAllocations[i4] = allocation;
                        i4--;
                        i3++;
                    }
                } else {
                    i3++;
                }
            }
            iMax = Math.max(iMax, i3);
            if (iMax >= this.availableCount) {
                return;
            }
        }
        for (int i5 = iMax; i5 < this.availableCount; i5++) {
            if (this.availableAllocations[i5].ashemData != null) {
                this.availableAllocations[i5].ashemData.close();
            } else {
                this.availableAllocations[i5] = null;
            }
        }
        this.availableCount = iMax;
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final synchronized int getTotalBytesAllocated() {
        return this.allocatedCount * this.individualAllocationSize;
    }

    @Override // com.google.android.exoplayer2.upstream.Allocator
    public final int getIndividualAllocationLength() {
        return this.individualAllocationSize;
    }
}
