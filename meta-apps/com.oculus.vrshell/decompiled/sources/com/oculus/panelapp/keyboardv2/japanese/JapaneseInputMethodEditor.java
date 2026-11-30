package com.oculus.panelapp.keyboardv2.japanese;

import android.content.Context;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.KeyCode;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import java.util.ArrayList;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.ComposingText;
import jp.co.omronsoft.iwnnime.ml.LetterConverter;
import jp.co.omronsoft.iwnnime.ml.StrSegment;
import jp.co.omronsoft.iwnnime.ml.WnnWord;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;
import jp.co.omronsoft.iwnnime.ml.jajp.Romkan;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JapaneseInputMethodEditor {
    private static final String TAG = "JapaneseInputMethodEditor";
    private LetterConverter bufferConverter;
    ComposingText compositionBuffer;
    private iWnnEngine japanesePredictionEngine;
    private ITelemetryService mTelemetryService;
    private int romajiActiveInputLayer = InputType.ROMAJI.getDefaultInputLayer();

    public enum InputType {
        HIRAGANA(1),
        ROMAJI(0);

        private final int mDefaultInputLayer;

        InputType(int i) {
            this.mDefaultInputLayer = i;
        }

        public final int getDefaultInputLayer() {
            return this.mDefaultInputLayer;
        }
    }

    public JapaneseInputMethodEditor(Context context, ITelemetryService iTelemetryService) {
        this.mTelemetryService = iTelemetryService;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        this.japanesePredictionEngine = iWnnEngine.getEngine();
        this.japanesePredictionEngine.setDictionary(0, 0, context);
        this.japanesePredictionEngine.setFlexibleCharset(1, 1);
        this.mTelemetryService.reportJpPerformance("iwnn_init_time", SystemClock.elapsedRealtime() - jElapsedRealtime);
        this.bufferConverter = new Romkan();
        this.compositionBuffer = new ComposingText();
    }

    public final PredictionResult getPredictions(String str, InputType inputType) {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        PredictionResult predictionResult = new PredictionResult();
        if (str == null) {
            throw new IllegalArgumentException("compositionString cannot be null.");
        }
        if (str.isEmpty() || str.equals(" ")) {
            predictionResult.setPredictionCompositionString(this.compositionBuffer.toString(1));
            this.compositionBuffer.clear();
            return predictionResult;
        }
        if (inputType == InputType.ROMAJI) {
            this.compositionBuffer.insertStrSegment(0, 1, new StrSegment(str));
            if (this.bufferConverter.convert(this.compositionBuffer)) {
                this.romajiActiveInputLayer = 1;
            } else {
                this.romajiActiveInputLayer = 0;
            }
        } else {
            this.compositionBuffer.insertStrSegment(1, 2, new StrSegment(str));
        }
        predictionResult.setPredictionCompositionString(this.compositionBuffer.toString(1));
        predictionResult.setPredictions(getPredictionsInternal());
        this.mTelemetryService.reportJpPerformance("ime_get_predictions_time", SystemClock.elapsedRealtime() - jElapsedRealtime);
        return predictionResult;
    }

    private List<Prediction> getPredictionsInternal() {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        int iPredict = this.japanesePredictionEngine.predict(this.compositionBuffer, 0, -1);
        this.mTelemetryService.reportJpPerformance("iwnn_predict_time", SystemClock.elapsedRealtime() - jElapsedRealtime);
        ArrayList arrayList = new ArrayList(iPredict);
        if (iPredict > 0) {
            long jElapsedRealtime2 = SystemClock.elapsedRealtime();
            while (true) {
                WnnWord nextCandidate = this.japanesePredictionEngine.getNextCandidate();
                if (nextCandidate == null) {
                    break;
                }
                arrayList.add(new Prediction(nextCandidate.candidate, nextCandidate.stroke, nextCandidate.frequency));
            }
            this.mTelemetryService.reportJpPerformance("iwnn_get_candidates_time", SystemClock.elapsedRealtime() - jElapsedRealtime2);
        }
        return arrayList;
    }

    public final PredictionResult onCommand(KeyCode keyCode, String str, InputType inputType) {
        PredictionResult predictionResult = new PredictionResult();
        String string = this.compositionBuffer.toString(1);
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[keyCode.ordinal()];
        if (i == 1) {
            if (str == null) {
                predictionResult.setPredictionCompositionString(string);
            } else {
                predictionResult.setPredictionCompositionString(str);
            }
            this.compositionBuffer.clear();
            return predictionResult;
        }
        if (i != 2) {
            if (i != 3 && i != 4 && i != 5) {
                return predictionResult;
            }
            predictionResult.setPredictionCompositionString(string);
            this.compositionBuffer.clear();
            return predictionResult;
        }
        int i2 = AnonymousClass1.$SwitchMap$com$oculus$panelapp$keyboardv2$japanese$JapaneseInputMethodEditor$InputType[inputType.ordinal()] != 1 ? 1 : this.romajiActiveInputLayer;
        this.compositionBuffer.getCursor(i2);
        if (this.compositionBuffer.getCursor(i2) > 0) {
            this.compositionBuffer.replaceStrSegment(i2, new StrSegment[0], 1);
        }
        predictionResult.setPredictionCompositionString(this.compositionBuffer.toString(i2));
        predictionResult.setPredictions(getPredictionsInternal());
        return predictionResult;
    }

    /* renamed from: com.oculus.panelapp.keyboardv2.japanese.JapaneseInputMethodEditor$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode = new int[KeyCode.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$japanese$JapaneseInputMethodEditor$InputType;

        static {
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.JP_CONVERSION.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.BACKSPACE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.ACTION_KEY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.LAYOUT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$KeyCode[KeyCode.DISMISS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $SwitchMap$com$oculus$panelapp$keyboardv2$japanese$JapaneseInputMethodEditor$InputType = new int[InputType.values().length];
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$japanese$JapaneseInputMethodEditor$InputType[InputType.ROMAJI.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$japanese$JapaneseInputMethodEditor$InputType[InputType.HIRAGANA.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }
}
