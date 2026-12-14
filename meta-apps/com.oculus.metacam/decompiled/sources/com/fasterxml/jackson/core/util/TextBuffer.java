package com.fasterxml.jackson.core.util;

import com.fasterxml.jackson.core.util.BufferRecycler;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class TextBuffer {
    public static final char[] NO_CHARS = new char[0];
    public final BufferRecycler _allocator;
    public char[] _currentSegment;
    public int _currentSize;
    public boolean _hasSegments = false;
    public char[] _inputBuffer;
    public int _inputLen;
    public int _inputStart;
    public char[] _resultArray;
    public String _resultString;
    public int _segmentSize;
    public ArrayList<char[]> _segments;

    public TextBuffer(BufferRecycler bufferRecycler) {
        this._allocator = bufferRecycler;
    }

    public static void clearSegments(TextBuffer textBuffer) {
        textBuffer._hasSegments = false;
        textBuffer._segments.clear();
        textBuffer._segmentSize = 0;
        textBuffer._currentSize = 0;
    }

    public char[] contentsAsArray() {
        int i;
        char[] cArr = this._resultArray;
        if (cArr == null) {
            String str = this._resultString;
            if (str != null) {
                cArr = str.toCharArray();
            } else {
                int i2 = this._inputStart;
                if (i2 >= 0) {
                    int i3 = this._inputLen;
                    if (i3 < 1) {
                        cArr = NO_CHARS;
                    } else {
                        cArr = new char[i3];
                        System.arraycopy(this._inputBuffer, i2, cArr, 0, i3);
                    }
                } else {
                    int size = size();
                    if (size < 1) {
                        cArr = NO_CHARS;
                    } else {
                        cArr = new char[size];
                        ArrayList<char[]> arrayList = this._segments;
                        if (arrayList != null) {
                            int size2 = arrayList.size();
                            i = 0;
                            for (int i4 = 0; i4 < size2; i4++) {
                                char[] cArr2 = this._segments.get(i4);
                                int length = cArr2.length;
                                System.arraycopy(cArr2, 0, cArr, i, length);
                                i += length;
                            }
                        } else {
                            i = 0;
                        }
                        System.arraycopy(this._currentSegment, 0, cArr, i, this._currentSize);
                    }
                }
            }
            this._resultArray = cArr;
        }
        return cArr;
    }

    public String contentsAsString() {
        String str = this._resultString;
        if (str == null) {
            char[] cArr = this._resultArray;
            if (cArr != null) {
                String str2 = new String(cArr);
                this._resultString = str2;
                return str2;
            }
            int i = this._inputStart;
            if (i >= 0) {
                int i2 = this._inputLen;
                if (i2 < 1) {
                    this._resultString = "";
                    return "";
                }
                String str3 = new String(this._inputBuffer, i, i2);
                this._resultString = str3;
                return str3;
            }
            int i3 = this._segmentSize;
            int i4 = this._currentSize;
            if (i3 == 0) {
                String str4 = i4 != 0 ? new String(this._currentSegment, 0, i4) : "";
                this._resultString = str4;
                return str4;
            }
            StringBuilder sb = new StringBuilder(i3 + i4);
            ArrayList<char[]> arrayList = this._segments;
            if (arrayList != null) {
                int size = arrayList.size();
                for (int i5 = 0; i5 < size; i5++) {
                    char[] cArr2 = this._segments.get(i5);
                    sb.append(cArr2, 0, cArr2.length);
                }
            }
            sb.append(this._currentSegment, 0, this._currentSize);
            String sb2 = sb.toString();
            this._resultString = sb2;
            return sb2;
        }
        return str;
    }

    public char[] emptyAndGetCurrentSegment() {
        this._inputStart = -1;
        this._currentSize = 0;
        this._inputLen = 0;
        this._inputBuffer = null;
        this._resultString = null;
        this._resultArray = null;
        if (this._hasSegments) {
            clearSegments(this);
        }
        char[] cArr = this._currentSegment;
        if (cArr != null) {
            return cArr;
        }
        char[] findBuffer = findBuffer(this, 0);
        this._currentSegment = findBuffer;
        return findBuffer;
    }

    public static void expand(TextBuffer textBuffer, int i) {
        ArrayList<char[]> arrayList = textBuffer._segments;
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            textBuffer._segments = arrayList;
        }
        char[] cArr = textBuffer._currentSegment;
        textBuffer._hasSegments = true;
        arrayList.add(cArr);
        int i2 = textBuffer._segmentSize;
        int length = cArr.length;
        textBuffer._segmentSize = i2 + length;
        int i3 = length >> 1;
        if (i3 >= i) {
            i = i3;
        }
        char[] cArr2 = new char[Math.min(262144, length + i)];
        textBuffer._currentSize = 0;
        textBuffer._currentSegment = cArr2;
    }

    public static char[] findBuffer(TextBuffer textBuffer, int i) {
        BufferRecycler bufferRecycler = textBuffer._allocator;
        if (bufferRecycler != null) {
            return bufferRecycler.allocCharBuffer(BufferRecycler.CharBufferType.TEXT_BUFFER, i);
        }
        return new char[Math.max(i, 1000)];
    }

    public char[] finishCurrentSegment() {
        ArrayList<char[]> arrayList = this._segments;
        if (arrayList == null) {
            arrayList = new ArrayList<>();
            this._segments = arrayList;
        }
        this._hasSegments = true;
        char[] cArr = this._currentSegment;
        arrayList.add(cArr);
        int length = cArr.length;
        this._segmentSize += length;
        char[] cArr2 = new char[Math.min(length + (length >> 1), 262144)];
        this._currentSize = 0;
        this._currentSegment = cArr2;
        return cArr2;
    }

    public char[] getCurrentSegment() {
        if (this._inputStart >= 0) {
            unshare(this, 1);
        } else {
            char[] cArr = this._currentSegment;
            if (cArr == null) {
                this._currentSegment = findBuffer(this, 0);
            } else if (this._currentSize >= cArr.length) {
                expand(this, 1);
            }
        }
        return this._currentSegment;
    }

    public char[] getTextBuffer() {
        if (this._inputStart >= 0) {
            return this._inputBuffer;
        }
        char[] cArr = this._resultArray;
        if (cArr != null) {
            return cArr;
        }
        String str = this._resultString;
        if (str != null) {
            char[] charArray = str.toCharArray();
            this._resultArray = charArray;
            return charArray;
        }
        if (!this._hasSegments) {
            return this._currentSegment;
        }
        return contentsAsArray();
    }

    public int getTextOffset() {
        int i = this._inputStart;
        if (i < 0) {
            return 0;
        }
        return i;
    }

    public void resetWithEmpty() {
        this._inputStart = -1;
        this._currentSize = 0;
        this._inputLen = 0;
        this._inputBuffer = null;
        this._resultString = null;
        this._resultArray = null;
        if (this._hasSegments) {
            clearSegments(this);
        }
    }

    public void resetWithShared(char[] cArr, int i, int i2) {
        this._resultString = null;
        this._resultArray = null;
        this._inputBuffer = cArr;
        this._inputStart = i;
        this._inputLen = i2;
        if (this._hasSegments) {
            clearSegments(this);
        }
    }

    public int size() {
        if (this._inputStart >= 0) {
            return this._inputLen;
        }
        char[] cArr = this._resultArray;
        if (cArr != null) {
            return cArr.length;
        }
        String str = this._resultString;
        if (str != null) {
            return str.length();
        }
        return this._segmentSize + this._currentSize;
    }

    public String toString() {
        return contentsAsString();
    }

    public static void unshare(TextBuffer textBuffer, int i) {
        int i2 = textBuffer._inputLen;
        textBuffer._inputLen = 0;
        char[] cArr = textBuffer._inputBuffer;
        textBuffer._inputBuffer = null;
        int i3 = textBuffer._inputStart;
        textBuffer._inputStart = -1;
        int i4 = i + i2;
        char[] cArr2 = textBuffer._currentSegment;
        if (cArr2 == null || i4 > cArr2.length) {
            cArr2 = findBuffer(textBuffer, i4);
            textBuffer._currentSegment = cArr2;
        }
        if (i2 > 0) {
            System.arraycopy(cArr, i3, cArr2, 0, i2);
        }
        textBuffer._segmentSize = 0;
        textBuffer._currentSize = i2;
    }
}
