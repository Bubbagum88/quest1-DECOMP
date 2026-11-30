package com.oculus.android.exoplayer2.upstream;

import com.oculus.android.exoplayer2.util.Assertions;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class DefaultAllocator implements Allocator {
    private int allocatedCount;
    private Allocation[] availableAllocations;
    private int availableCount;
    private final int individualAllocationSize;
    private final byte[] initialAllocationBlock;
    private final Allocation[] singleAllocationReleaseHolder;
    private int targetBufferSize;
    private final boolean trimOnReset;

    public DefaultAllocator(boolean z, int i) {
        this(true, 65536, 0);
    }

    private DefaultAllocator(boolean z, int i, int i2) {
        Assertions.checkArgument(i > 0);
        Assertions.checkArgument(true);
        this.trimOnReset = z;
        this.individualAllocationSize = i;
        this.availableCount = 0;
        this.availableAllocations = new Allocation[100];
        this.initialAllocationBlock = null;
        this.singleAllocationReleaseHolder = new Allocation[1];
    }

    public final synchronized void reset() {
        if (this.trimOnReset) {
            setTargetBufferSize(0);
        }
    }

    public final synchronized void setTargetBufferSize(int i) {
        boolean z = i < this.targetBufferSize;
        this.targetBufferSize = i;
        if (z) {
            trim();
        }
    }

    @Override // com.oculus.android.exoplayer2.upstream.Allocator
    public final synchronized Allocation allocate() {
        Allocation allocation;
        this.allocatedCount++;
        if (this.availableCount > 0) {
            Allocation[] allocationArr = this.availableAllocations;
            int i = this.availableCount - 1;
            this.availableCount = i;
            allocation = allocationArr[i];
            this.availableAllocations[this.availableCount] = null;
        } else {
            allocation = new Allocation(new byte[this.individualAllocationSize], 0);
        }
        return allocation;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Allocator
    public final synchronized void release(Allocation allocation) {
        this.singleAllocationReleaseHolder[0] = allocation;
        release(this.singleAllocationReleaseHolder);
    }

    @Override // com.oculus.android.exoplayer2.upstream.Allocator
    public final synchronized void release(Allocation[] allocationArr) {
        if (this.availableCount + allocationArr.length >= this.availableAllocations.length) {
            this.availableAllocations = (Allocation[]) Arrays.copyOf(this.availableAllocations, Math.max(this.availableAllocations.length * 2, this.availableCount + allocationArr.length));
        }
        for (Allocation allocation : allocationArr) {
            Assertions.checkArgument(allocation.data == this.initialAllocationBlock || allocation.data.length == this.individualAllocationSize);
            Allocation[] allocationArr2 = this.availableAllocations;
            int i = this.availableCount;
            this.availableCount = i + 1;
            allocationArr2[i] = allocation;
        }
        this.allocatedCount -= allocationArr.length;
        notifyAll();
    }

    @Override // com.oculus.android.exoplayer2.upstream.Allocator
    public final synchronized void trim() {
        int i = this.targetBufferSize;
        int i2 = (((i + r1) - 1) / this.individualAllocationSize) - this.allocatedCount;
        int i3 = 0;
        int iMax = Math.max(0, i2);
        if (iMax >= this.availableCount) {
            return;
        }
        if (this.initialAllocationBlock != null) {
            int i4 = this.availableCount - 1;
            while (i3 <= i4) {
                Allocation allocation = this.availableAllocations[i3];
                if (allocation.data == this.initialAllocationBlock) {
                    i3++;
                } else {
                    Allocation allocation2 = this.availableAllocations[i4];
                    if (allocation2.data != this.initialAllocationBlock) {
                        i4--;
                    } else {
                        this.availableAllocations[i3] = allocation2;
                        this.availableAllocations[i4] = allocation;
                        i4--;
                        i3++;
                    }
                }
            }
            iMax = Math.max(iMax, i3);
            if (iMax >= this.availableCount) {
                return;
            }
        }
        Arrays.fill(this.availableAllocations, iMax, this.availableCount, (Object) null);
        this.availableCount = iMax;
    }

    public final synchronized int getTotalBytesAllocated() {
        return this.allocatedCount * this.individualAllocationSize;
    }

    @Override // com.oculus.android.exoplayer2.upstream.Allocator
    public final int getIndividualAllocationLength() {
        return this.individualAllocationSize;
    }
}
