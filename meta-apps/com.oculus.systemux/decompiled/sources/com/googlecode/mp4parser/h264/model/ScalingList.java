package com.googlecode.mp4parser.h264.model;

import com.googlecode.mp4parser.h264.read.CAVLCReader;
import com.googlecode.mp4parser.h264.write.CAVLCWriter;
import java.io.IOException;

/* loaded from: classes2.dex */
public class ScalingList {
    public int[] scalingList;
    public boolean useDefaultScalingMatrixFlag;

    public void write(CAVLCWriter cAVLCWriter) throws IOException {
        int i = 0;
        if (this.useDefaultScalingMatrixFlag) {
            cAVLCWriter.writeSE(0, "SPS: ");
            return;
        }
        int i2 = 8;
        while (true) {
            if (i >= this.scalingList.length) {
                return;
            }
            cAVLCWriter.writeSE((r3[i] - i2) - 256, "SPS: ");
            i2 = this.scalingList[i];
            i++;
        }
    }

    public static ScalingList read(CAVLCReader cAVLCReader, int i) throws IOException {
        ScalingList scalingList = new ScalingList();
        scalingList.scalingList = new int[i];
        int i2 = 0;
        int se = 8;
        int i3 = 8;
        while (i2 < i) {
            if (se != 0) {
                se = ((cAVLCReader.readSE("deltaScale") + i3) + 256) % 256;
                scalingList.useDefaultScalingMatrixFlag = i2 == 0 && se == 0;
            }
            int[] iArr = scalingList.scalingList;
            if (se != 0) {
                i3 = se;
            }
            iArr[i2] = i3;
            i3 = scalingList.scalingList[i2];
            i2++;
        }
        return scalingList;
    }

    public String toString() {
        return "ScalingList{scalingList=" + this.scalingList + ", useDefaultScalingMatrixFlag=" + this.useDefaultScalingMatrixFlag + '}';
    }
}
