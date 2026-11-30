package com.google.android.exoplayer2.audio;

import com.google.android.exoplayer2.util.Assertions;
import java.util.Arrays;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class Sonic {
    final int channelCount;
    private final short[] downSampleBuffer;
    short[] inputBuffer;
    int inputFrameCount;
    private final int inputSampleRateHz;
    int maxDiff;
    private final int maxPeriod;
    final int maxRequiredFrameCount;
    int minDiff;
    private final int minPeriod;
    int newRatePosition;
    int oldRatePosition;
    short[] outputBuffer;
    int outputFrameCount;
    final float pitch;
    private short[] pitchBuffer;
    int pitchFrameCount;
    int prevMinDiff;
    int prevPeriod;
    final float rate;
    int remainingInputToCopyFrameCount;
    final float speed;

    public Sonic(int i, int i2, float f, float f2, int i3) {
        this.inputSampleRateHz = i;
        this.channelCount = i2;
        this.speed = f;
        this.pitch = f2;
        this.rate = i / i3;
        this.minPeriod = i / 400;
        this.maxPeriod = i / 65;
        this.maxRequiredFrameCount = this.maxPeriod * 2;
        int i4 = this.maxRequiredFrameCount;
        this.downSampleBuffer = new short[i4];
        this.inputBuffer = new short[i4 * i2];
        this.outputBuffer = new short[i4 * i2];
        this.pitchBuffer = new short[i4 * i2];
    }

    public final int getOutputSize() {
        return this.outputFrameCount * this.channelCount * 2;
    }

    short[] ensureSpaceForAdditionalFrames(short[] sArr, int i, int i2) {
        int length = sArr.length;
        int i3 = this.channelCount;
        int i4 = length / i3;
        return i + i2 <= i4 ? sArr : Arrays.copyOf(sArr, (((i4 * 3) / 2) + i2) * i3);
    }

    private void copyToOutput(short[] sArr, int i, int i2) {
        this.outputBuffer = ensureSpaceForAdditionalFrames(this.outputBuffer, this.outputFrameCount, i2);
        int i3 = this.channelCount;
        System.arraycopy(sArr, i * i3, this.outputBuffer, this.outputFrameCount * i3, i3 * i2);
        this.outputFrameCount += i2;
    }

    private void downSampleInput(short[] sArr, int i, int i2) {
        int i3 = this.maxRequiredFrameCount / i2;
        int i4 = this.channelCount;
        int i5 = i2 * i4;
        int i6 = i * i4;
        for (int i7 = 0; i7 < i3; i7++) {
            int i8 = 0;
            for (int i9 = 0; i9 < i5; i9++) {
                i8 += sArr[(i7 * i5) + i6 + i9];
            }
            this.downSampleBuffer[i7] = (short) (i8 / i5);
        }
    }

    private int findPitchPeriodInRange(short[] sArr, int i, int i2, int i3) {
        int i4 = i * this.channelCount;
        int i5 = 1;
        int i6 = 0;
        int i7 = 0;
        int i8 = iWnnEngine.KeyboardType.KEY_TYPE_NONE;
        while (i2 <= i3) {
            int iAbs = 0;
            for (int i9 = 0; i9 < i2; i9++) {
                iAbs += Math.abs(sArr[i4 + i9] - sArr[(i4 + i2) + i9]);
            }
            if (iAbs * i6 < i5 * i2) {
                i6 = i2;
                i5 = iAbs;
            }
            if (iAbs * i8 > i7 * i2) {
                i8 = i2;
                i7 = iAbs;
            }
            i2++;
        }
        this.minDiff = i5 / i6;
        this.maxDiff = i7 / i8;
        return i6;
    }

    private void adjustRate(float f, int i) {
        int i2;
        int i3;
        int i4;
        if (this.outputFrameCount == i) {
            return;
        }
        int i5 = this.inputSampleRateHz;
        int i6 = (int) (i5 / f);
        while (true) {
            if (i6 <= 16384 && i5 <= 16384) {
                break;
            }
            i6 /= 2;
            i5 /= 2;
        }
        int i7 = this.outputFrameCount - i;
        this.pitchBuffer = ensureSpaceForAdditionalFrames(this.pitchBuffer, this.pitchFrameCount, i7);
        short[] sArr = this.outputBuffer;
        int i8 = this.channelCount;
        System.arraycopy(sArr, i * i8, this.pitchBuffer, this.pitchFrameCount * i8, i8 * i7);
        this.outputFrameCount = i;
        this.pitchFrameCount += i7;
        int i9 = 0;
        while (true) {
            i2 = this.pitchFrameCount;
            if (i9 >= i2 - 1) {
                break;
            }
            while (true) {
                i3 = this.oldRatePosition;
                int i10 = (i3 + 1) * i6;
                i4 = this.newRatePosition;
                if (i10 <= i4 * i5) {
                    break;
                }
                this.outputBuffer = ensureSpaceForAdditionalFrames(this.outputBuffer, this.outputFrameCount, 1);
                int i11 = 0;
                while (true) {
                    int i12 = this.channelCount;
                    if (i11 < i12) {
                        short[] sArr2 = this.outputBuffer;
                        int i13 = (this.outputFrameCount * i12) + i11;
                        short[] sArr3 = this.pitchBuffer;
                        int i14 = (i9 * i12) + i11;
                        short s = sArr3[i14];
                        short s2 = sArr3[i14 + i12];
                        int i15 = this.newRatePosition * i5;
                        int i16 = this.oldRatePosition;
                        int i17 = i16 * i6;
                        int i18 = (i16 + 1) * i6;
                        int i19 = i18 - i15;
                        int i20 = i18 - i17;
                        sArr2[i13] = (short) (((s * i19) + ((i20 - i19) * s2)) / i20);
                        i11++;
                    }
                }
                this.newRatePosition++;
                this.outputFrameCount++;
            }
            this.oldRatePosition = i3 + 1;
            if (this.oldRatePosition == i5) {
                this.oldRatePosition = 0;
                Assertions.checkState(i4 == i6);
                this.newRatePosition = 0;
            }
            i9++;
        }
        int i21 = i2 - 1;
        if (i21 != 0) {
            short[] sArr4 = this.pitchBuffer;
            int i22 = this.channelCount;
            System.arraycopy(sArr4, i21 * i22, sArr4, 0, (i2 - i21) * i22);
            this.pitchFrameCount -= i21;
        }
    }

    private void changeSpeed(float f) {
        int iFindPitchPeriodInRange;
        int i;
        int i2;
        int i3 = this.inputFrameCount;
        if (i3 < this.maxRequiredFrameCount) {
            return;
        }
        int i4 = 0;
        do {
            int i5 = this.remainingInputToCopyFrameCount;
            if (i5 <= 0) {
                short[] sArr = this.inputBuffer;
                int i6 = this.inputSampleRateHz;
                int i7 = i6 > 4000 ? i6 / 4000 : 1;
                if (this.channelCount == 1 && i7 == 1) {
                    iFindPitchPeriodInRange = findPitchPeriodInRange(sArr, i4, this.minPeriod, this.maxPeriod);
                } else {
                    downSampleInput(sArr, i4, i7);
                    int iFindPitchPeriodInRange2 = findPitchPeriodInRange(this.downSampleBuffer, 0, this.minPeriod / i7, this.maxPeriod / i7);
                    if (i7 != 1) {
                        int i8 = iFindPitchPeriodInRange2 * i7;
                        int i9 = i7 * 4;
                        int i10 = i8 - i9;
                        int i11 = i8 + i9;
                        int i12 = this.minPeriod;
                        if (i10 >= i12) {
                            i12 = i10;
                        }
                        int i13 = this.maxPeriod;
                        if (i11 > i13) {
                            i11 = i13;
                        }
                        if (this.channelCount == 1) {
                            iFindPitchPeriodInRange = findPitchPeriodInRange(sArr, i4, i12, i11);
                        } else {
                            downSampleInput(sArr, i4, 1);
                            iFindPitchPeriodInRange = findPitchPeriodInRange(this.downSampleBuffer, 0, i12, i11);
                        }
                    } else {
                        iFindPitchPeriodInRange = iFindPitchPeriodInRange2;
                    }
                }
                int i14 = this.minDiff;
                int i15 = i14 != 0 && this.prevPeriod != 0 && this.maxDiff <= i14 * 3 && i14 * 2 > this.prevMinDiff * 3 ? this.prevPeriod : iFindPitchPeriodInRange;
                this.prevMinDiff = this.minDiff;
                this.prevPeriod = iFindPitchPeriodInRange;
                if (f > 1.0d) {
                    short[] sArr2 = this.inputBuffer;
                    if (f >= 2.0f) {
                        i2 = (int) (i15 / (f - 1.0f));
                    } else {
                        this.remainingInputToCopyFrameCount = (int) ((i15 * (2.0f - f)) / (f - 1.0f));
                        i2 = i15;
                    }
                    this.outputBuffer = ensureSpaceForAdditionalFrames(this.outputBuffer, this.outputFrameCount, i2);
                    overlapAdd(i2, this.channelCount, this.outputBuffer, this.outputFrameCount, sArr2, i4, sArr2, i4 + i15);
                    this.outputFrameCount += i2;
                    i4 += i15 + i2;
                } else {
                    short[] sArr3 = this.inputBuffer;
                    if (f < 0.5f) {
                        i = (int) ((i15 * f) / (1.0f - f));
                    } else {
                        this.remainingInputToCopyFrameCount = (int) ((i15 * ((2.0f * f) - 1.0f)) / (1.0f - f));
                        i = i15;
                    }
                    int i16 = i15 + i;
                    this.outputBuffer = ensureSpaceForAdditionalFrames(this.outputBuffer, this.outputFrameCount, i16);
                    int i17 = this.channelCount;
                    System.arraycopy(sArr3, i4 * i17, this.outputBuffer, this.outputFrameCount * i17, i17 * i15);
                    overlapAdd(i, this.channelCount, this.outputBuffer, this.outputFrameCount + i15, sArr3, i4 + i15, sArr3, i4);
                    this.outputFrameCount += i16;
                    i4 += i;
                }
            } else {
                int iMin = Math.min(this.maxRequiredFrameCount, i5);
                copyToOutput(this.inputBuffer, i4, iMin);
                this.remainingInputToCopyFrameCount -= iMin;
                i4 += iMin;
            }
        } while (this.maxRequiredFrameCount + i4 <= i3);
        int i18 = this.inputFrameCount - i4;
        short[] sArr4 = this.inputBuffer;
        int i19 = this.channelCount;
        System.arraycopy(sArr4, i4 * i19, sArr4, 0, i19 * i18);
        this.inputFrameCount = i18;
    }

    void processStreamInput() {
        int i = this.outputFrameCount;
        float f = this.speed;
        float f2 = this.pitch;
        float f3 = f / f2;
        float f4 = this.rate * f2;
        double d = f3;
        if (d > 1.00001d || d < 0.99999d) {
            changeSpeed(f3);
        } else {
            copyToOutput(this.inputBuffer, 0, this.inputFrameCount);
            this.inputFrameCount = 0;
        }
        if (f4 != 1.0f) {
            adjustRate(f4, i);
        }
    }

    private static void overlapAdd(int i, int i2, short[] sArr, int i3, short[] sArr2, int i4, short[] sArr3, int i5) {
        for (int i6 = 0; i6 < i2; i6++) {
            int i7 = (i4 * i2) + i6;
            int i8 = (i5 * i2) + i6;
            int i9 = (i3 * i2) + i6;
            for (int i10 = 0; i10 < i; i10++) {
                sArr[i9] = (short) (((sArr2[i7] * (i - i10)) + (sArr3[i8] * i10)) / i);
                i9 += i2;
                i7 += i2;
                i8 += i2;
            }
        }
    }
}
