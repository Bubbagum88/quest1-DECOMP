package jp.co.omronsoft.iwnnime.ml.iwnn;

import android.content.Context;
import android.content.res.AssetManager;
import android.util.Log;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Locale;
import java.util.regex.Pattern;
import jp.co.omronsoft.iwnnime.ml.ComposingText;
import jp.co.omronsoft.iwnnime.ml.StrSegment;
import jp.co.omronsoft.iwnnime.ml.WnnEngine;
import jp.co.omronsoft.iwnnime.ml.WnnWord;
import jp.co.omronsoft.iwnnime.ml.jajp.KanaRomajiConverter;

/* loaded from: classes.dex */
public class iWnnEngine implements WnnEngine {
    public static final int ADD_WORD_DEFAULT_MODE = 0;
    public static final int CANDIDATE_MAX = 350;
    private static final char CHARACTER_CODE_JAPANESE_NN = 12435;
    public static final int CONVERT_TYPE_HANKATA = 4;
    public static final int CONVERT_TYPE_HAN_EIJI_CAP = 5;
    public static final int CONVERT_TYPE_HAN_EIJI_LOWER = 9;
    public static final int CONVERT_TYPE_HAN_EIJI_UPPER = 7;
    public static final int CONVERT_TYPE_HAN_INPUT_KEY = 11;
    public static final int CONVERT_TYPE_HIRAGANA = 2;
    public static final int CONVERT_TYPE_KATAKANA = 3;
    public static final int CONVERT_TYPE_NONE = 1;
    public static final int CONVERT_TYPE_ZEN_EIJI_CAP = 6;
    public static final int CONVERT_TYPE_ZEN_EIJI_LOWER = 10;
    public static final int CONVERT_TYPE_ZEN_EIJI_UPPER = 8;
    public static final int CONVERT_TYPE_ZEN_INPUT_KEY = 12;
    private static final boolean DEBUG = false;
    public static final int DICTIONARY_DELETE_FAILURE = -1;
    private static final int INITIAL_PERMISSION_STATE = 1;
    private static final String IWNNIME_KEY = "@iwnnime@/";
    private static final String IWNN_VERSION = "2.4";
    public static final int LEARN_DICTIONARY_DELETE = 1;
    private static final int OFFSET_FULL_WIDTH = 65248;
    public static final int PREDICT_WORD_LENGTH_UNSPECIFIED = -1;
    private static final char SINGLE_CHAR_N = 'n';
    private static final String TAG = "iWnn";
    public static final int USER_DICTIONARY_DELETE = 2;
    public static final int WNNWORD_ATTRIBUTE_CONNECTED = 8192;
    public static final int WNNWORD_ATTRIBUTE_CORRECTION_WORD = 268435456;
    public static final int WNNWORD_ATTRIBUTE_DELETABLE = 2;
    public static final int WNNWORD_ATTRIBUTE_HISTORY = 1;
    public static final int WNNWORD_ATTRIBUTE_JAPANESE_QWERTY_GIJI = 128;
    public static final int WNNWORD_ATTRIBUTE_LATIN_GIJI = 32;
    public static final int WNNWORD_ATTRIBUTE_MUHENKAN = 4;
    public static final int WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE = 256;
    public static final int WNNWORD_ATTRIBUTE_NOT_DISPLAY_RUBY = 134217728;
    public static final int WNNWORD_ATTRIBUTE_NO_CANDIDATE = 2048;
    public static final int WNNWORD_ATTRIBUTE_NO_DICTIONARY = 64;
    public static final int WNNWORD_ATTRIBUTE_SYMBOL = 8;
    public static final int WNNWORD_ATTRIBUTE_SYMBOLLIST = 16;
    public static final int WNNWORD_ATTRIBUTE_TARGET_LEARN = 32768;
    private HashMap<String, WnnWord> mCandTable;
    private int mCaseGijiListIndex;
    private IWnnCore mCore;
    private boolean mHasSearchWords;
    private static final String[] CONF_TABLE = {"@iwnnime@/lib_dic_ja_JP.conf.so", "@iwnnime@/lib_dic_en_USUK.conf.so"};
    private static final Pattern GIJI_PATTERN = Pattern.compile("^[a-zA-Z0-9０-９-]+$");
    private static final int[] CONVERT_TYPE_LIST = {11, 12, 9, 10, 7, 8, 5, 6};
    private static final int[] CONVERT_TYPE_LIST_HALF = {9, 7, 5};
    private static iWnnEngine mEngine = new iWnnEngine();
    private static ArrayList<ConfTypeInfo> mConfTypeList = new ArrayList<>();
    private int mKeyboardType = KeyboardType.KEY_TYPE_NONE;
    private String mSearchKey = null;
    private String mForecastKey = null;
    private int mOutputNum = 0;
    private int mSegment = 0;
    private int mSegmentCount = 0;
    private int mSearchCnt = 0;
    private ComposingText mSearchComposingText = null;
    private String[] mCaseGijiList = null;
    private boolean mIsRequestGiji = true;
    private Pattern mAllowDuplicationCharPattern = Pattern.compile(".*[ぁあぃいぅうぇえぉおかがきぎくぐけげこごさざしじすずせぜそぞただちぢっつづてでとどなにぬねのはばぱひびぴふぶぷへべぺほぼぽまみむめもゃやゅゆょよらりるれろゎわゐゑをん].*");
    private boolean mIsForbidDuplication = DEBUG;
    private boolean mIsConverting = DEBUG;
    private LatinFilter mLatinFilter = new LatinFilter();
    private boolean mEnableConvertedCandidate = DEBUG;
    private int mDictionarySet = -1;
    private boolean mHasBroke = true;
    private boolean mEnableHeadConv = DEBUG;
    private String mFilesDirPath = null;
    private int mLastPermissionState = 1;
    private HashMap<Integer, Boolean> mStatusDicMount = new HashMap<>();
    private int mMinLength = -1;
    private int mMaxLength = -1;
    private HashMap<Integer, String> mLastConfFile = new HashMap<>();
    private int mConfType = -1;

    public static final class AddWordDictionaryType {
        public static final int ADD_WORD_DICTIONARY_TYPE_LEARNING = 1;
        public static final int ADD_WORD_DICTIONARY_TYPE_USER = 0;
    }

    public static final class ConfType {
        public static final int JAPANESE = 0;
        private static final int NONE = -1;
    }

    public static final class CorrectType {
        public static final int CORRECT_DEFAULT_ON = 20480;
        public static final int CORRECT_HEAD_CONV_ON = 32768;
        public static final int CORRECT_OFF = 0;
        public static final int CORRECT_RENBUN_ON = 8192;
        public static final int CORRECT_YOSOKU_ON = 4096;
        public static final int CORRECT_ZEN_ON = 16384;
    }

    public static final class FlexibleSearchType {
        public static final int FLEXIBLE_SEARCH_OFF = 0;
        public static final int FLEXIBLE_SEARCH_ON = 1;
    }

    public static final class KeyboardType {
        public static final int KEY_TYPE_KEYPAD12 = 0;
        public static final int KEY_TYPE_NONE = 255;
        public static final int KEY_TYPE_QWERTY = 1;
    }

    public static final class SearchMethod {
        public static final int SEARCH_ORIGINAL_PULL_FRONT = 1;
        public static final int SEARCH_ORIGINAL_PULL_PERFECTION = 0;
        public static final int SEARCH_REVERSE_PULL_FRONT = 4;
        public static final int SEARCH_REVERSE_PULL_PERFECTION = 3;
    }

    public static final class SearchOrder {
        public static final int ORDER_FREQUENCY = 0;
        public static final int ORDER_READING = 1;
        public static final int ORDER_REGISTRATION = 2;
    }

    public static final class SetType {
        private static final int DICTIONARY_TYPE_MAX = 57;
        public static final int EISUKANA = 1;
        public static final int JINMEI = 3;
        public static final int KAOMOJI = 2;
        public static final int LEARNDIC = 11;
        private static final int NONE = -1;
        public static final int NORMAL = 0;
        public static final int POSTAL_ADDRESS = 4;
        public static final int USERDIC = 10;
    }

    private boolean isAlphabet(char c) {
        if (('A' > c || c > 'Z') && ('a' > c || c > 'z')) {
            return DEBUG;
        }
        return true;
    }

    private boolean isHiragana(char c) {
        if (12353 > c || c > 12438) {
            return DEBUG;
        }
        return true;
    }

    private boolean isLowercaseStrokeInLearning() {
        return DEBUG;
    }

    static {
        resetConfTypeList();
    }

    static class ConfTypeInfo {
        int inputMethodType;
        boolean isMultipleInputMethod;
        int language;
        int type;

        private ConfTypeInfo(int i, int i2, boolean z, int i3) {
            this.type = i;
            this.language = i2;
            this.isMultipleInputMethod = z;
            this.inputMethodType = i3;
        }

        public int type() {
            return this.type;
        }

        public int language() {
            return this.language;
        }

        public boolean isMultipleInputMethod() {
            return this.isMultipleInputMethod;
        }

        public int inputMethodType() {
            return this.inputMethodType;
        }
    }

    public static void resetConfTypeList() {
        mConfTypeList.clear();
    }

    class LatinFilter {
        private static final int CASE_HEAD_UPPER = 3;
        private static final int CASE_LOWER = 0;
        private static final int CASE_UPPER = 1;
        private HashMap<String, WnnWord> mCandEnglishTable = new HashMap<>();
        private int mCandidateCase;
        private String mInputString;

        public LatinFilter() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void clearLatinFilter() {
            this.mCandEnglishTable.clear();
            this.mCandidateCase = 0;
        }

        private void clearCandEnglishTable() {
            this.mCandEnglishTable.clear();
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void setSearchKey(String str) {
            this.mInputString = str;
            if (str.length() == 0) {
                return;
            }
            if (Character.isUpperCase(str.charAt(0))) {
                if (str.length() > 1 && Character.isUpperCase(str.charAt(1))) {
                    this.mCandidateCase = 1;
                    return;
                } else {
                    this.mCandidateCase = 3;
                    return;
                }
            }
            this.mCandidateCase = 0;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public String candidateConversion(String str) {
            if (str == null) {
                return str;
            }
            iWnnEngine iwnnengine = iWnnEngine.this;
            if (str.equals(iwnnengine.toLowerCase(iwnnengine.mSearchKey))) {
                return iWnnEngine.this.mSearchKey;
            }
            int i = this.mCandidateCase;
            if (i == 1) {
                return iWnnEngine.this.toUpperCase(str).length() == str.length() ? iWnnEngine.this.toUpperCase(str) : str;
            }
            if (i != 3 || !Character.isLowerCase(str.charAt(0))) {
                return str;
            }
            String upperCase = iWnnEngine.this.toUpperCase(str);
            if (upperCase.length() != str.length()) {
                return str;
            }
            return Character.toString(upperCase.charAt(0)) + str.substring(1);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public boolean putCandidate(WnnWord wnnWord) {
            if (this.mInputString == null || wnnWord == null || wnnWord.candidate == null) {
                return iWnnEngine.DEBUG;
            }
            if (this.mInputString.length() <= 1) {
                if (this.mCandEnglishTable.containsKey(wnnWord.candidate)) {
                    return iWnnEngine.DEBUG;
                }
                this.mCandEnglishTable.put(wnnWord.candidate, wnnWord);
                return true;
            }
            if (this.mCandEnglishTable.containsKey(iWnnEngine.this.toLowerCase(wnnWord.candidate))) {
                return iWnnEngine.DEBUG;
            }
            this.mCandEnglishTable.put(iWnnEngine.this.toLowerCase(wnnWord.candidate), wnnWord);
            return true;
        }
    }

    private iWnnEngine() {
        this.mCore = null;
        this.mCandTable = null;
        this.mCore = new IWnnCore();
        this.mCandTable = new HashMap<>();
    }

    public static iWnnEngine getEngine() {
        return mEngine;
    }

    public boolean setDictionary(int i, int i2, Context context) {
        return setDictionary(i, i2, null, null, context);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean setDictionary(int r17, int r18, java.lang.String r19, java.lang.String r20, android.content.Context r21) {
        /*
            r16 = this;
            r0 = r16
            r11 = r17
            r12 = r18
            r1 = r21
            java.lang.String[] r2 = r16.getConfTable()
            java.lang.String r3 = "iWnn"
            r4 = 0
            if (r19 != 0) goto L19
            if (r11 >= 0) goto L19
            java.lang.String r1 = "iWnnEngine::setDictionary() END unknown conf type error. return = false"
            android.util.Log.e(r3, r1)
            return r4
        L19:
            int r5 = r0.mDictionarySet
            if (r5 != r12) goto L22
            int r5 = r0.mConfType
            if (r5 != r11) goto L22
            return r4
        L22:
            r5 = 57
            if (r5 <= r12) goto Lb7
            if (r12 >= 0) goto L2a
            goto Lb7
        L2a:
            if (r1 != 0) goto L2d
            return r4
        L2d:
            int r3 = android.os.Build.VERSION.SDK_INT
            r5 = 23
            r6 = -1
            r13 = 1
            if (r3 < r5) goto L4d
            java.lang.String r3 = "android.permission.READ_EXTERNAL_STORAGE"
            int r3 = r1.checkSelfPermission(r3)
            int r5 = r0.mLastPermissionState
            if (r3 == r5) goto L49
            r16.close()
            java.lang.String r5 = r0.mFilesDirPath
            r0.init(r5)
            r0.mLastPermissionState = r3
        L49:
            if (r3 != r6) goto L4d
            r8 = 0
            goto L4e
        L4d:
            r8 = 1
        L4e:
            int r3 = r0.mConfType
            if (r11 == r3) goto L54
            r14 = 1
            goto L55
        L54:
            r14 = 0
        L55:
            r15 = r2[r11]
            if (r15 == 0) goto L77
            java.util.HashMap<java.lang.Integer, java.lang.String> r2 = r0.mLastConfFile
            java.lang.Integer r3 = java.lang.Integer.valueOf(r17)
            java.lang.Object r2 = r2.get(r3)
            boolean r2 = r15.equals(r2)
            if (r2 != 0) goto L77
            r0.mDictionarySet = r6
            r0.mConfType = r6
            jp.co.omronsoft.iwnnime.ml.iwnn.IWnnCore r2 = r0.mCore
            r2.unmountDictionary(r13)
            java.lang.String r2 = r0.mFilesDirPath
            r0.init(r2)
        L77:
            android.content.res.AssetManager r9 = r21.getAssets()
            if (r9 != 0) goto L7e
            return r4
        L7e:
            jp.co.omronsoft.iwnnime.ml.iwnn.IWnnCore r1 = r0.mCore
            int r2 = r0.mConfType
            if (r11 == r2) goto L86
            r5 = 1
            goto L87
        L86:
            r5 = 0
        L87:
            java.lang.String r6 = r0.mFilesDirPath
            r10 = 0
            java.lang.String r7 = ""
            r2 = r17
            r3 = r18
            r4 = r15
            boolean r1 = r1.setDictionaryApp(r2, r3, r4, r5, r6, r7, r8, r9, r10)
            r0.mConfType = r11
            r0.mDictionarySet = r12
            r16.clearCandidates()
            java.util.HashMap<java.lang.Integer, java.lang.String> r2 = r0.mLastConfFile
            java.lang.Integer r3 = java.lang.Integer.valueOf(r17)
            r2.put(r3, r15)
            if (r14 == 0) goto Lb6
            java.util.HashMap<java.lang.Integer, java.lang.Boolean> r2 = r0.mStatusDicMount
            int r3 = r0.mConfType
            java.lang.Integer r3 = java.lang.Integer.valueOf(r3)
            java.lang.Boolean r1 = java.lang.Boolean.valueOf(r1)
            r2.put(r3, r1)
        Lb6:
            return r13
        Lb7:
            java.lang.String r1 = "iWnnEngine::setDictionary() END unknown dictionary type error. return = false"
            android.util.Log.e(r3, r1)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine.setDictionary(int, int, java.lang.String, java.lang.String, android.content.Context):boolean");
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public void breakSequence() {
        this.mHasBroke = true;
    }

    private String getSegmentString(int i) {
        String segmentString = this.mCore.getSegmentString(i);
        if (segmentString == null) {
            return null;
        }
        return segmentString;
    }

    private String getSegmentStroke(int i) {
        String segmentStroke = this.mCore.getSegmentStroke(i);
        if (segmentStroke == null) {
            return null;
        }
        return segmentStroke;
    }

    private WnnWord getCandidate(int i) {
        String resultString = this.mCore.getResultString(this.mSegment, i);
        String resultStroke = this.mCore.getResultStroke(this.mSegment, i);
        int lengthInputCharacters = this.mCore.getLengthInputCharacters(i);
        int resultFrequency = this.mCore.getResultFrequency(this.mSegment, i);
        int resultCandidateType = this.mCore.getResultCandidateType(this.mSegment, i);
        int resultCharacterType = this.mCore.getResultCharacterType(this.mSegment, i);
        if (resultString == null || resultStroke == null) {
            return null;
        }
        int i2 = 0;
        boolean zIsLearnDictionary = this.mCore.isLearnDictionary(i);
        boolean zIsGijiDic = this.mCore.isGijiDic(i);
        if (zIsLearnDictionary) {
            i2 = 2;
        } else if (zIsGijiDic) {
            i2 = WNNWORD_ATTRIBUTE_NOT_DISPLAY_RUBY;
        }
        if (this.mCore.getCorrectDiff(i) != 0) {
            i2 |= WNNWORD_ATTRIBUTE_CORRECTION_WORD;
        }
        int i3 = i2;
        if (this.mEnableConvertedCandidate) {
            resultString = this.mLatinFilter.candidateConversion(resultString);
        }
        return new WnnWord(i, lengthInputCharacters, resultString, resultStroke, i3, resultFrequency, resultCandidateType, resultCharacterType);
    }

    private void clearCandidates() {
        this.mOutputNum = 0;
        this.mSearchKey = null;
        this.mForecastKey = null;
        this.mIsForbidDuplication = DEBUG;
        this.mCandTable.clear();
        this.mLatinFilter.clearLatinFilter();
    }

    public String toUpperCase(String str) {
        if (str == null) {
            return null;
        }
        return str.toUpperCase(Locale.JAPANESE);
    }

    public String toLowerCase(String str) {
        if (str == null) {
            return null;
        }
        return str.toLowerCase(Locale.JAPANESE);
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public void init(String str) {
        if (str != null) {
            this.mFilesDirPath = str;
        }
        this.mCore.init(this.mFilesDirPath);
        clearCandidates();
        this.mIsConverting = DEBUG;
        this.mMinLength = -1;
        this.mMaxLength = -1;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public void close() {
        close(true);
    }

    public void close(boolean z) {
        this.mDictionarySet = -1;
        this.mConfType = -1;
        this.mCore.unmountDictionary(z);
        clearCandidates();
        this.mStatusDicMount.clear();
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int predict(ComposingText composingText, int i, int i2) {
        this.mSearchComposingText = composingText;
        this.mCaseGijiList = null;
        clearCandidates();
        this.mSegment = 0;
        this.mSegmentCount = 0;
        this.mMinLength = i;
        this.mMaxLength = i2;
        this.mIsRequestGiji = i == 0 ? true : DEBUG;
        this.mIsConverting = DEBUG;
        this.mHasSearchWords = DEBUG;
        if (composingText == null) {
            return 0;
        }
        if (this.mEnableConvertedCandidate) {
            this.mLatinFilter.setSearchKey(composingText.toString(1));
        }
        String string = composingText.toString(1);
        if (string == null) {
            return 0;
        }
        if (i2 >= 0 && i2 < string.length()) {
            string = string.substring(0, composingText.getCursor(1));
        }
        this.mSearchKey = string;
        if (!this.mAllowDuplicationCharPattern.matcher(string).matches()) {
            this.mIsForbidDuplication = true;
        }
        String strStripAlphabetsIfJP = stripAlphabetsIfJP(string);
        this.mForecastKey = strStripAlphabetsIfJP;
        return this.mCore.forecast(strStripAlphabetsIfJP, i, i2, getEnableHeadConversion(), 1);
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int convert(ComposingText composingText) {
        this.mSearchComposingText = composingText;
        this.mCaseGijiList = null;
        clearCandidates();
        this.mSegment = 0;
        this.mSegmentCount = 0;
        this.mIsRequestGiji = DEBUG;
        this.mIsConverting = true;
        this.mHasSearchWords = DEBUG;
        this.mMinLength = -1;
        this.mMaxLength = -1;
        if (composingText == null) {
            return 0;
        }
        if (this.mEnableConvertedCandidate) {
            this.mLatinFilter.setSearchKey(composingText.toString(1));
        }
        String string = composingText.toString(1);
        if (string == null) {
            return 0;
        }
        this.mSearchKey = string;
        if (!this.mAllowDuplicationCharPattern.matcher(string).matches()) {
            this.mIsForbidDuplication = true;
        }
        int length = string.length();
        if (length > 0) {
            int i = length - 1;
            char cCharAt = string.charAt(i);
            StringBuilder sb = new StringBuilder();
            if (cCharAt == 'n') {
                sb.append(string.substring(0, i));
                sb.append(CHARACTER_CODE_JAPANESE_NN);
                string = sb.toString();
            }
        }
        int iConv = this.mCore.conv(string, 0);
        if (iConv <= 0) {
            return 0;
        }
        StrSegment[] strSegmentArr = new StrSegment[iConv];
        int i2 = 0;
        int i3 = 0;
        while (i2 < iConv) {
            String segmentString = getSegmentString(i2);
            String segmentStroke = getSegmentStroke(i2);
            if (segmentString == null || segmentStroke == null) {
                return 0;
            }
            int length2 = segmentStroke.length() + i3;
            strSegmentArr[i2] = new StrSegment(segmentString, i3, length2 - 1);
            i2++;
            i3 = length2;
        }
        composingText.setCursor(2, composingText.size(2));
        composingText.replaceStrSegment(2, strSegmentArr, composingText.getCursor(2));
        this.mSegmentCount = iConv;
        return iConv;
    }

    public int searchWords(String str, int i, int i2) {
        this.mSearchCnt = 0;
        int iSearchWord = this.mCore.searchWord(i, i2, str);
        if (iSearchWord < 0) {
            Log.e(TAG, "iWnnEngine::searchWord() error. ret=" + iSearchWord);
        }
        this.mHasSearchWords = true;
        return iSearchWord;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int searchWords(String str) {
        int i = 1;
        int i2 = 0;
        if ("".equals(str)) {
            i2 = 1;
        } else {
            i = 0;
        }
        return searchWords(str, i, i2);
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int clearPreviousCandidates() {
        int iClearPreviousCandidates = this.mCore.clearPreviousCandidates();
        clearCandidates();
        this.mIsConverting = DEBUG;
        this.mMinLength = -1;
        this.mMaxLength = -1;
        return iClearPreviousCandidates;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public WnnWord getNextCandidate() {
        WnnWord nextCandidateInternal = getNextCandidateInternal();
        if (nextCandidateInternal != null) {
            this.mCandTable.put(nextCandidateInternal.candidate, nextCandidateInternal);
        }
        return nextCandidateInternal;
    }

    public WnnWord getNextCandidateInternal() {
        if (this.mHasSearchWords) {
            WnnWord word = getWord(this.mSearchCnt);
            if (word == null) {
                return word;
            }
            this.mSearchCnt++;
            return word;
        }
        if (this.mSearchKey == null) {
            return null;
        }
        if (this.mCaseGijiList != null) {
            return createCaseGiji(null, DEBUG, DEBUG);
        }
        WnnWord candidate = null;
        for (int i = 0; i < 350 && (candidate = getCandidate(this.mOutputNum)) != null; i++) {
            boolean zIsGijiDic = this.mCore.isGijiDic(this.mOutputNum);
            this.mOutputNum++;
            if (this.mIsForbidDuplication || zIsGijiDic) {
                if (!this.mCandTable.containsKey(candidate.candidate)) {
                    break;
                }
                WnnWord wnnWord = this.mCandTable.get(candidate.candidate);
                if ((wnnWord.attribute & 2) == 0) {
                    wnnWord.attribute |= WNNWORD_ATTRIBUTE_NOT_DISPLAY_RUBY;
                }
            } else {
                if (!this.mEnableConvertedCandidate || this.mLatinFilter.putCandidate(candidate)) {
                    break;
                }
            }
        }
        if (candidate == null) {
            if (this.mEnableConvertedCandidate) {
                if (this.mSearchKey.length() <= 0) {
                    return null;
                }
                return createCaseGiji(this.mSearchKey, true, DEBUG);
            }
            if (!this.mIsConverting || this.mKeyboardType != 1) {
                String strConvertKanaRomaji = KanaRomajiConverter.convertKanaRomaji(this.mSearchComposingText.toString(0, 0, this.mSearchComposingText.getCursor(0) - 1));
                if (GIJI_PATTERN.matcher(strConvertKanaRomaji).matches()) {
                    return createCaseGiji(strConvertKanaRomaji, true, true);
                }
            }
        }
        return candidate;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public boolean learn(WnnWord wnnWord) {
        boolean z;
        boolean z2;
        int i = -1;
        boolean z3 = true;
        if (wnnWord != null) {
            try {
                int i2 = wnnWord.id;
                z = (wnnWord.attribute & 64) != 0 ? true : DEBUG;
                if (Pattern.compile(".*[0-9０-９].*").matcher(wnnWord.candidate).matches() && (this.mDictionarySet == 1 || (this.mCore.isGijiDic(wnnWord.id) && !wnnWord.candidate.equals(this.mSearchKey) && (wnnWord.attribute & 128) == 0))) {
                    z = true;
                }
                if ((wnnWord.attribute & 4) == 0) {
                    i = i2;
                } else if (isLowercaseStrokeInLearning()) {
                    wnnWord.attribute |= WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE;
                } else if (!this.mCore.noConv(wnnWord.stroke)) {
                    return DEBUG;
                }
                if ((wnnWord.attribute & 128) == 0 && (wnnWord.attribute & 32) == 0 && (wnnWord.attribute & WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE) == 0) {
                    z2 = z;
                } else {
                    if (z) {
                        this.mCore.init(this.mFilesDirPath);
                        this.mHasBroke = true;
                        return true;
                    }
                    if (this.mCore.addWord(wnnWord.stroke, wnnWord.candidate, wnnWord.lexicalCategory, 1, this.mHasBroke ? 0 : 1, 0) < 0 || this.mCore.forecast(wnnWord.stroke, 0, -1, getEnableHeadConversion(), 1) == 0) {
                        return DEBUG;
                    }
                    String resultString = this.mCore.getResultString(0, 0);
                    int i3 = 0;
                    while (resultString != null && !resultString.equals(wnnWord.candidate)) {
                        i3++;
                        resultString = this.mCore.getResultString(0, i3);
                    }
                    i = i3;
                    z2 = true;
                }
            } catch (Exception e) {
                Log.e("IWnnIME", "iWnnEngine:learn " + e);
                return DEBUG;
            }
        } else {
            z2 = DEBUG;
            z = DEBUG;
        }
        if (this.mCore.select(this.mSegment, i, !z2 ? true : DEBUG, this.mHasBroke) < 0) {
            z3 = DEBUG;
        }
        this.mHasBroke = z;
        return z3;
    }

    public boolean learn(WnnWord wnnWord, boolean z) {
        if (!z) {
            this.mHasBroke = true;
        }
        return learn(wnnWord);
    }

    public boolean learn(boolean z, WnnWord wnnWord) {
        boolean z2;
        boolean z3;
        try {
            if (wnnWord == null) {
                int iSelect = this.mCore.select(this.mSegment, -1, z, this.mHasBroke);
                if (iSelect < 0) {
                    Log.e(TAG, "iWnnEngine::learn(" + z + ") = " + iSelect + "failure");
                    z3 = DEBUG;
                } else {
                    z3 = true;
                }
                try {
                    if (!z) {
                        this.mHasBroke = true;
                    } else {
                        this.mHasBroke = DEBUG;
                    }
                    return z3;
                } catch (Exception e) {
                    e = e;
                    z2 = z3;
                    Log.e("IWnnIME", "iWnnEngine::learn " + e);
                    return z2;
                }
            }
            this.mCore.select(this.mSegment, 0, DEBUG, true);
            this.mHasBroke = true;
            return true;
        } catch (Exception e2) {
            e = e2;
            z2 = DEBUG;
        }
    }

    private WnnWord getWord(int i) {
        String word = this.mCore.getWord(i, 0);
        String word2 = this.mCore.getWord(i, 1);
        if (word == null || word2 == null) {
            return null;
        }
        return new WnnWord(i, word2, word);
    }

    public int addWord(WnnWord wnnWord, int i, int i2, int i3) {
        if (wnnWord == null) {
            Log.e(TAG, "iWnnEngine::addWord() END parameter error. return = false");
            return -1;
        }
        int iAddWord = this.mCore.addWord(wnnWord.stroke, wnnWord.candidate, i, i2, i3, 0);
        if (iAddWord < 0) {
            Log.e(TAG, "iWnnEngine::addWord() error. ret=" + iAddWord);
        }
        return iAddWord;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int addWord(WnnWord wnnWord) {
        if (wnnWord == null) {
            Log.e(TAG, "iWnnEngine::addWord() END parameter error. return = false");
            return -1;
        }
        return addWord(wnnWord, 0, (wnnWord.attribute & 32768) != 0 ? 1 : 0, (wnnWord.attribute & 8192) == 0 ? 0 : 1);
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public boolean deleteWord(WnnWord wnnWord) {
        int iDeleteSearchWord;
        if (wnnWord == null) {
            Log.e(TAG, "iWnnEngine::deleteWord() END parameter error. return = false");
            return DEBUG;
        }
        if ((wnnWord.attribute & 2) != 0) {
            iDeleteSearchWord = this.mCore.deleteWord(wnnWord.id);
        } else {
            iDeleteSearchWord = this.mCore.deleteSearchWord(wnnWord.id);
        }
        if (iDeleteSearchWord < 0) {
            return DEBUG;
        }
        return true;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int makeCandidateListOf(int i) {
        WnnWord candidate;
        this.mSegment = i;
        this.mOutputNum = 0;
        this.mIsForbidDuplication = DEBUG;
        this.mCandTable.clear();
        this.mLatinFilter.clearLatinFilter();
        if (this.mSearchKey == null || (candidate = getCandidate(0)) == null) {
            return 0;
        }
        if (!this.mAllowDuplicationCharPattern.matcher(candidate.stroke).matches()) {
            this.mIsForbidDuplication = true;
        }
        return 1;
    }

    public boolean writeoutDictionary(int i, int i2, Context context) {
        int i3;
        int i4 = this.mConfType;
        int i5 = this.mDictionarySet;
        if (i2 == 10) {
            i3 = 3;
        } else {
            if (i2 != 11) {
                return DEBUG;
            }
            i3 = 2;
        }
        setDictionary(i, 0, context);
        boolean zWriteoutDictionary = this.mCore.writeoutDictionary(i3);
        if (!zWriteoutDictionary) {
            Log.e(TAG, "iWnnEngine::writeoutDictionary() END failed error. return = false");
        }
        setDictionary(i4, i5, context);
        return zWriteoutDictionary;
    }

    public int setFlexibleCharset(int i, int i2) {
        if (i != 0 && 1 != i) {
            return 0;
        }
        if (i2 != 0 && 1 != i2) {
            return 0;
        }
        this.mKeyboardType = i2;
        int flexibleCharset = this.mCore.setFlexibleCharset(i, i2);
        this.mCore.init(this.mFilesDirPath);
        return flexibleCharset;
    }

    private String convertHalftoFull(String str) {
        char[] charArray = str.toCharArray();
        int length = charArray.length;
        for (int i = 0; i < length; i++) {
            if ('!' <= charArray[i] && charArray[i] <= '~') {
                charArray[i] = (char) (charArray[i] + OFFSET_FULL_WIDTH);
            }
        }
        return new String(charArray);
    }

    private String convertFulltoHalf(String str) {
        char[] charArray = str.toCharArray();
        int length = charArray.length;
        for (int i = 0; i < length; i++) {
            if (65281 <= charArray[i] && charArray[i] <= 65374) {
                charArray[i] = (char) (charArray[i] - OFFSET_FULL_WIDTH);
            }
        }
        return new String(charArray);
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x007e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private jp.co.omronsoft.iwnnime.ml.WnnWord createCaseGiji(java.lang.String r8, boolean r9, boolean r10) {
        /*
            r7 = this;
            int r0 = r7.mKeyboardType
            r1 = 1
            r2 = 0
            if (r0 != r1) goto Lb
            boolean r0 = r7.mIsRequestGiji
            if (r0 != 0) goto Lb
            return r2
        Lb:
            r0 = 134217728(0x8000000, float:3.85186E-34)
            r3 = 0
            if (r9 == 0) goto L6f
            r7.mCaseGijiList = r2
            java.util.ArrayList r9 = new java.util.ArrayList
            r9.<init>()
            if (r10 == 0) goto L1c
            int[] r10 = jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine.CONVERT_TYPE_LIST
            goto L1e
        L1c:
            int[] r10 = jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine.CONVERT_TYPE_LIST_HALF
        L1e:
            int r1 = r10.length
            r4 = 0
        L20:
            if (r4 >= r1) goto L54
            r5 = r10[r4]
            java.lang.String r6 = r7.mSearchKey
            java.lang.String r5 = r7.getgijistr(r6, r8, r5)
            boolean r6 = r9.contains(r5)
            if (r6 != 0) goto L3c
            java.util.HashMap<java.lang.String, jp.co.omronsoft.iwnnime.ml.WnnWord> r6 = r7.mCandTable
            boolean r6 = r6.containsKey(r5)
            if (r6 != 0) goto L3c
            r9.add(r5)
            goto L51
        L3c:
            java.util.HashMap<java.lang.String, jp.co.omronsoft.iwnnime.ml.WnnWord> r6 = r7.mCandTable
            java.lang.Object r5 = r6.get(r5)
            jp.co.omronsoft.iwnnime.ml.WnnWord r5 = (jp.co.omronsoft.iwnnime.ml.WnnWord) r5
            if (r5 == 0) goto L51
            int r6 = r5.attribute
            r6 = r6 & 2
            if (r6 != 0) goto L51
            int r6 = r5.attribute
            r6 = r6 | r0
            r5.attribute = r6
        L51:
            int r4 = r4 + 1
            goto L20
        L54:
            int r8 = r9.size()
            if (r8 <= 0) goto L7e
            int r8 = r9.size()
            java.lang.String[] r8 = new java.lang.String[r8]
            java.lang.Object[] r8 = r9.toArray(r8)
            java.lang.String[] r8 = (java.lang.String[]) r8
            r7.mCaseGijiList = r8
            r7.mCaseGijiListIndex = r3
            java.lang.String[] r8 = r7.mCaseGijiList
            r8 = r8[r3]
            goto L7f
        L6f:
            int r8 = r7.mCaseGijiListIndex
            int r8 = r8 + r1
            r7.mCaseGijiListIndex = r8
            int r8 = r7.mCaseGijiListIndex
            java.lang.String[] r9 = r7.mCaseGijiList
            int r10 = r9.length
            if (r8 >= r10) goto L7e
            r8 = r9[r8]
            goto L7f
        L7e:
            r8 = r2
        L7f:
            if (r8 != 0) goto L84
            r7.mIsRequestGiji = r3
            return r2
        L84:
            boolean r9 = r7.mEnableConvertedCandidate
            if (r9 == 0) goto L8b
            r9 = 32
            goto L8d
        L8b:
            r9 = 128(0x80, float:1.8E-43)
        L8d:
            r9 = r9 | r0
            java.lang.String r10 = r7.mSearchKey
            jp.co.omronsoft.iwnnime.ml.WnnWord r0 = new jp.co.omronsoft.iwnnime.ml.WnnWord
            r0.<init>(r3, r8, r10, r9)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine.createCaseGiji(java.lang.String, boolean, boolean):jp.co.omronsoft.iwnnime.ml.WnnWord");
    }

    public boolean initializeUserDictionary(int i, int i2) {
        if (i2 == 10 && this.mCore.runInitialize(2, i, i2) != -1) {
            return true;
        }
        return DEBUG;
    }

    public boolean initializeLearnDictionary(int i) {
        if (this.mCore.runInitialize(1, i, -1) != -1) {
            return true;
        }
        return DEBUG;
    }

    public boolean undo(int i) {
        return this.mCore.undo(i);
    }

    public boolean isGijiDic(int i) {
        return this.mCore.isGijiDic(i);
    }

    public void setConvertedCandidateEnabled(boolean z) {
        this.mEnableConvertedCandidate = z;
    }

    public int getDictionary() {
        return this.mDictionarySet;
    }

    public int getConfType() {
        return this.mConfType;
    }

    private String stripAlphabetsIfJP(String str) {
        return !Pattern.compile("^[a-zA-Z]*$").matcher(str).matches() ? Pattern.compile("[a-zA-Z]+$").matcher(str).replaceAll("") : str;
    }

    public String[] getConfTable() {
        return (String[]) CONF_TABLE.clone();
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public boolean isConverting() {
        return this.mIsConverting;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public int convertGijiStr(ComposingText composingText, int i) {
        if (composingText == null) {
            return 0;
        }
        String string = composingText.toString(1);
        String string2 = composingText.toString(0);
        if (string == null || string2 == null) {
            return 0;
        }
        StrSegment[] strSegmentArr = {new StrSegment(getgijistr(string, string2, i), 0, string.length() - 1)};
        composingText.setCursor(2, composingText.size(2));
        composingText.replaceStrSegment(2, strSegmentArr, composingText.getCursor(2));
        this.mSegmentCount = 1;
        return this.mSegmentCount;
    }

    private String getgijistr(String str, String str2, int i) {
        switch (i) {
            case 2:
            case 3:
            case 4:
                return getGijiKanaStr(str, str2, i);
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 12:
                return getGijiEijiStr(str2, i);
            case 11:
                return str2;
            default:
                return null;
        }
    }

    private String getGijiKanaStr(String str, String str2, int i) {
        StringBuilder sb = new StringBuilder();
        int length = str.length();
        int length2 = str2.length();
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            int i4 = i2 + 1;
            String strSubstring = str.substring(i2, i4);
            char cCharAt = strSubstring.charAt(0);
            if ((isHiragana(cCharAt) ? this.mCore.getgijistr(strSubstring, strSubstring.length(), i) : 0) <= 0) {
                if (isAlphabet(cCharAt)) {
                    if (4 != i) {
                        strSubstring = convertHalftoFull(strSubstring);
                    }
                } else if (4 == i) {
                    while (true) {
                        if (i3 >= length2) {
                            break;
                        }
                        if (isAlphabet(str2.charAt(i3))) {
                            i3++;
                        } else {
                            strSubstring = convertFulltoHalfKanaSymbol(cCharAt);
                            if (strSubstring == null) {
                                strSubstring = str2.substring(i3, i3 + 1);
                            }
                            i3++;
                        }
                    }
                }
            } else {
                strSubstring = getSegmentString(0);
            }
            sb.append(strSubstring);
            i2 = i4;
        }
        return sb.toString();
    }

    private String getGijiEijiStr(String str, int i) {
        if (str == null) {
            return null;
        }
        switch (i) {
            case 5:
                break;
            case 6:
                break;
        }
        return null;
    }

    private String convertFulltoHalfKanaSymbol(char c) {
        if (c == 12289) {
            return Character.toString((char) 65380);
        }
        if (c == 12290) {
            return Character.toString((char) 65377);
        }
        if (c == 12300) {
            return Character.toString((char) 65378);
        }
        if (c == 12301) {
            return Character.toString((char) 65379);
        }
        if (c != 12539) {
            return null;
        }
        return Character.toString((char) 65381);
    }

    public void setEnableHeadConversion(boolean z) {
        this.mEnableHeadConv = z;
    }

    private int getEnableHeadConversion() {
        return this.mEnableHeadConv ? 1 : 0;
    }

    public void setFilesDirPath(String str) {
        this.mFilesDirPath = str;
    }

    public boolean deleteDictionaryFile(String str) {
        return this.mCore.deleteDictionaryFile(str);
    }

    public String getForecastKey() {
        return this.mForecastKey;
    }

    @Override // jp.co.omronsoft.iwnnime.ml.WnnEngine
    public boolean hasCandidate() {
        if (this.mSearchKey == null || getCandidate(0) == null) {
            return DEBUG;
        }
        return true;
    }

    public int setCorrectionOptions(int i, String str, Context context) {
        if (context == null) {
            return 0;
        }
        AssetManager assets = null;
        if (str != null && str.startsWith(IWNNIME_KEY)) {
            str = str.substring(10);
            assets = context.getAssets();
        }
        return this.mCore.setCorrectionOptions(i, str, assets);
    }

    public int getCurrentMinimumLength() {
        return this.mMinLength;
    }

    public int getCurrentMaximunLength() {
        return this.mMaxLength;
    }
}
