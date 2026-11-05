package com.adobe.xmp.impl;

import java.io.IOException;
import java.io.PushbackReader;
import java.io.Reader;

/* loaded from: classes2.dex */
public class FixASCIIControlsReader extends PushbackReader {
    private static final int BUFFER_SIZE = 8;
    private static final int STATE_AMP = 1;
    private static final int STATE_DIG1 = 4;
    private static final int STATE_ERROR = 5;
    private static final int STATE_HASH = 2;
    private static final int STATE_HEX = 3;
    private static final int STATE_START = 0;
    private int control;
    private int digits;
    private int state;

    public FixASCIIControlsReader(Reader reader) {
        super(reader, 8);
        this.state = 0;
        this.control = 0;
        this.digits = 0;
    }

    @Override // java.io.PushbackReader, java.io.FilterReader, java.io.Reader
    public int read(char[] cArr, int i, int i2) throws IOException {
        char[] cArr2 = new char[8];
        int i3 = i;
        boolean z = true;
        int i4 = 0;
        loop0: while (true) {
            int i5 = 0;
            while (z && i4 < i2) {
                z = super.read(cArr2, i5, 1) == 1;
                if (z) {
                    char cProcessChar = processChar(cArr2[i5]);
                    int i6 = this.state;
                    if (i6 == 0) {
                        if (Utils.isControlChar(cProcessChar)) {
                            cProcessChar = ' ';
                        }
                        cArr[i3] = cProcessChar;
                        i4++;
                        i3++;
                    } else if (i6 == 5) {
                        unread(cArr2, 0, i5 + 1);
                    } else {
                        i5++;
                    }
                } else if (i5 > 0) {
                    unread(cArr2, 0, i5);
                    this.state = 5;
                    z = true;
                }
            }
            break loop0;
        }
        if (i4 > 0 || z) {
            return i4;
        }
        return -1;
    }

    private char processChar(char c) {
        int i;
        int i2 = this.state;
        if (i2 == 0) {
            if (c == '&') {
                this.state = 1;
            }
            return c;
        }
        if (i2 == 1) {
            if (c == '#') {
                this.state = 2;
            } else {
                this.state = 5;
            }
            return c;
        }
        if (i2 == 2) {
            if (c == 'x') {
                this.control = 0;
                this.digits = 0;
                this.state = 3;
            } else if ('0' <= c && c <= '9') {
                this.control = Character.digit(c, 10);
                this.digits = 1;
                this.state = 4;
            } else {
                this.state = 5;
            }
            return c;
        }
        if (i2 == 3) {
            if (('0' <= c && c <= '9') || (('a' <= c && c <= 'f') || ('A' <= c && c <= 'F'))) {
                this.control = (this.control * 16) + Character.digit(c, 16);
                this.digits++;
                if (this.digits <= 4) {
                    this.state = 3;
                } else {
                    this.state = 5;
                }
            } else if (c == ';' && Utils.isControlChar((char) this.control)) {
                this.state = 0;
                i = this.control;
            } else {
                this.state = 5;
            }
            return c;
        }
        if (i2 != 4) {
            if (i2 != 5) {
                return c;
            }
            this.state = 0;
            return c;
        }
        if ('0' <= c && c <= '9') {
            this.control = (this.control * 10) + Character.digit(c, 10);
            this.digits++;
            if (this.digits <= 5) {
                this.state = 4;
            } else {
                this.state = 5;
            }
        } else if (c == ';' && Utils.isControlChar((char) this.control)) {
            this.state = 0;
            i = this.control;
        } else {
            this.state = 5;
        }
        return c;
        return (char) i;
    }
}
