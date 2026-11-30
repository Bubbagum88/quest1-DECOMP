package com.oculus.android.exoplayer2.audio;

import com.oculus.android.exoplayer2.util.Assertions;
import java.util.Arrays;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class Sonic {
    private final short[] downSampleBuffer;
    short[] inputBuffer;
    private int inputBufferSize;
    private final int inputSampleRateHz;
    private int maxDiff;
    private final int maxPeriod;
    final int maxRequired;
    private int minDiff;
    private final int minPeriod;
    private int newRatePosition;
    final int numChannels;
    int numInputSamples;
    int numOutputSamples;
    int numPitchSamples;
    private int oldRatePosition;
    short[] outputBuffer;
    private int outputBufferSize;
    final float pitch;
    private short[] pitchBuffer;
    private int pitchBufferSize;
    private int prevMinDiff;
    private int prevPeriod;
    final float rate;
    int remainingInputToCopy;
    final float speed;

    public Sonic(int i, int i2, float f, float f2, int i3) {
        this.inputSampleRateHz = i;
        this.numChannels = i2;
        this.minPeriod = i / 400;
        this.maxPeriod = i / 65;
        this.maxRequired = this.maxPeriod * 2;
        int i4 = this.maxRequired;
        this.downSampleBuffer = new short[i4];
        this.inputBufferSize = i4;
        this.inputBuffer = new short[i4 * i2];
        this.outputBufferSize = i4;
        this.outputBuffer = new short[i4 * i2];
        this.pitchBufferSize = i4;
        this.pitchBuffer = new short[i4 * i2];
        this.oldRatePosition = 0;
        this.newRatePosition = 0;
        this.prevPeriod = 0;
        this.speed = f;
        this.pitch = f2;
        this.rate = i / i3;
    }

    private void enlargeOutputBufferIfNeeded(int i) {
        int i2 = this.numOutputSamples + i;
        int i3 = this.outputBufferSize;
        if (i2 > i3) {
            this.outputBufferSize = i3 + (i3 / 2) + i;
            this.outputBuffer = Arrays.copyOf(this.outputBuffer, this.outputBufferSize * this.numChannels);
        }
    }

    void enlargeInputBufferIfNeeded(int i) {
        int i2 = this.numInputSamples + i;
        int i3 = this.inputBufferSize;
        if (i2 > i3) {
            this.inputBufferSize = i3 + (i3 / 2) + i;
            this.inputBuffer = Arrays.copyOf(this.inputBuffer, this.inputBufferSize * this.numChannels);
        }
    }

    private void copyToOutput(short[] sArr, int i, int i2) {
        enlargeOutputBufferIfNeeded(i2);
        int i3 = this.numChannels;
        System.arraycopy(sArr, i * i3, this.outputBuffer, this.numOutputSamples * i3, i3 * i2);
        this.numOutputSamples += i2;
    }

    private void downSampleInput(short[] sArr, int i, int i2) {
        int i3 = this.maxRequired / i2;
        int i4 = this.numChannels;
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
        int i4 = i * this.numChannels;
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
        if (this.numOutputSamples == i) {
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
        int i7 = this.numOutputSamples - i;
        int i8 = this.numPitchSamples + i7;
        int i9 = this.pitchBufferSize;
        if (i8 > i9) {
            this.pitchBufferSize = i9 + (i9 / 2) + i7;
            this.pitchBuffer = Arrays.copyOf(this.pitchBuffer, this.pitchBufferSize * this.numChannels);
        }
        short[] sArr = this.outputBuffer;
        int i10 = this.numChannels;
        System.arraycopy(sArr, i * i10, this.pitchBuffer, this.numPitchSamples * i10, i10 * i7);
        this.numOutputSamples = i;
        this.numPitchSamples += i7;
        int i11 = 0;
        while (true) {
            i2 = this.numPitchSamples;
            if (i11 >= i2 - 1) {
                break;
            }
            while (true) {
                i3 = this.oldRatePosition;
                int i12 = (i3 + 1) * i6;
                i4 = this.newRatePosition;
                if (i12 <= i4 * i5) {
                    break;
                }
                enlargeOutputBufferIfNeeded(1);
                int i13 = 0;
                while (true) {
                    int i14 = this.numChannels;
                    if (i13 < i14) {
                        short[] sArr2 = this.outputBuffer;
                        int i15 = (this.numOutputSamples * i14) + i13;
                        short[] sArr3 = this.pitchBuffer;
                        int i16 = (i11 * i14) + i13;
                        short s = sArr3[i16];
                        short s2 = sArr3[i16 + i14];
                        int i17 = this.newRatePosition * i5;
                        int i18 = this.oldRatePosition;
                        int i19 = i18 * i6;
                        int i20 = (i18 + 1) * i6;
                        int i21 = i20 - i17;
                        int i22 = i20 - i19;
                        sArr2[i15] = (short) (((s * i21) + ((i22 - i21) * s2)) / i22);
                        i13++;
                    }
                }
                this.newRatePosition++;
                this.numOutputSamples++;
            }
            this.oldRatePosition = i3 + 1;
            if (this.oldRatePosition == i5) {
                this.oldRatePosition = 0;
                Assertions.checkState(i4 == i6);
                this.newRatePosition = 0;
            }
            i11++;
        }
        int i23 = i2 - 1;
        if (i23 != 0) {
            short[] sArr4 = this.pitchBuffer;
            int i24 = this.numChannels;
            System.arraycopy(sArr4, i23 * i24, sArr4, 0, (i2 - i23) * i24);
            this.numPitchSamples -= i23;
        }
    }

    private void changeSpeed(float f) {
        int iFindPitchPeriodInRange;
        int i;
        int i2;
        int i3 = this.numInputSamples;
        if (i3 < this.maxRequired) {
            return;
        }
        int i4 = 0;
        do {
            int i5 = this.remainingInputToCopy;
            if (i5 <= 0) {
                short[] sArr = this.inputBuffer;
                int i6 = this.inputSampleRateHz;
                int i7 = i6 > 4000 ? i6 / 4000 : 1;
                if (this.numChannels == 1 && i7 == 1) {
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
                        if (this.numChannels == 1) {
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
                        this.remainingInputToCopy = (int) ((i15 * (2.0f - f)) / (f - 1.0f));
                        i2 = i15;
                    }
                    enlargeOutputBufferIfNeeded(i2);
                    overlapAdd(i2, this.numChannels, this.outputBuffer, this.numOutputSamples, sArr2, i4, sArr2, i4 + i15);
                    this.numOutputSamples += i2;
                    i4 += i15 + i2;
                } else {
                    short[] sArr3 = this.inputBuffer;
                    if (f < 0.5f) {
                        i = (int) ((i15 * f) / (1.0f - f));
                    } else {
                        this.remainingInputToCopy = (int) ((i15 * ((2.0f * f) - 1.0f)) / (1.0f - f));
                        i = i15;
                    }
                    int i16 = i15 + i;
                    enlargeOutputBufferIfNeeded(i16);
                    int i17 = this.numChannels;
                    System.arraycopy(sArr3, i4 * i17, this.outputBuffer, this.numOutputSamples * i17, i17 * i15);
                    overlapAdd(i, this.numChannels, this.outputBuffer, this.numOutputSamples + i15, sArr3, i4 + i15, sArr3, i4);
                    this.numOutputSamples += i16;
                    i4 += i;
                }
            } else {
                int iMin = Math.min(this.maxRequired, i5);
                copyToOutput(this.inputBuffer, i4, iMin);
                this.remainingInputToCopy -= iMin;
                i4 += iMin;
            }
        } while (this.maxRequired + i4 <= i3);
        int i18 = this.numInputSamples - i4;
        short[] sArr4 = this.inputBuffer;
        int i19 = this.numChannels;
        System.arraycopy(sArr4, i4 * i19, sArr4, 0, i19 * i18);
        this.numInputSamples = i18;
    }

    void processStreamInput() {
        int i = this.numOutputSamples;
        float f = this.speed;
        float f2 = this.pitch;
        float f3 = f / f2;
        float f4 = this.rate * f2;
        double d = f3;
        if (d > 1.00001d || d < 0.99999d) {
            changeSpeed(f3);
        } else {
            copyToOutput(this.inputBuffer, 0, this.numInputSamples);
            this.numInputSamples = 0;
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
