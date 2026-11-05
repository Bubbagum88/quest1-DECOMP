package org.webrtc;

import android.opengl.GLES20;
import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class GlTextureFrameBuffer {
    public final int frameBufferId;
    public int height;
    public final int pixelFormat;
    public final int textureId;
    public int width;

    public void release() {
        GLES20.glDeleteTextures(1, new int[]{this.textureId}, 0);
        GLES20.glDeleteFramebuffers(1, new int[]{this.frameBufferId}, 0);
        this.width = 0;
        this.height = 0;
    }

    public void setSize(int i, int i2) {
        if (i == 0 || i2 == 0) {
            throw AnonymousClass000.A0H(C003303x.A07("Invalid size: ", "x", i, i2));
        }
        if (i == this.width && i2 == this.height) {
            return;
        }
        this.width = i;
        this.height = i2;
        GLES20.glBindFramebuffer(36160, this.frameBufferId);
        GlUtil.checkNoGLES2Error("glBindFramebuffer");
        GLES20.glActiveTexture(33984);
        GLES20.glBindTexture(3553, this.textureId);
        int i3 = this.pixelFormat;
        GLES20.glTexImage2D(3553, 0, i3, i, i2, 0, i3, 5121, null);
        int iGlCheckFramebufferStatus = GLES20.glCheckFramebufferStatus(36160);
        if (iGlCheckFramebufferStatus != 36053) {
            throw AnonymousClass000.A0J(C003303x.A00(iGlCheckFramebufferStatus, "Framebuffer not complete, status: "));
        }
        GLES20.glBindFramebuffer(36160, 0);
        GLES20.glBindTexture(3553, 0);
    }

    public GlTextureFrameBuffer(int i) {
        switch (i) {
            case 6407:
            case 6408:
            case 6409:
                this.pixelFormat = i;
                this.textureId = GlUtil.generateTexture(3553);
                this.width = 0;
                this.height = 0;
                int[] iArr = new int[1];
                GLES20.glGenFramebuffers(1, iArr, 0);
                int i2 = iArr[0];
                this.frameBufferId = i2;
                GLES20.glBindFramebuffer(36160, i2);
                GlUtil.checkNoGLES2Error("Generate framebuffer");
                GLES20.glFramebufferTexture2D(36160, 36064, 3553, this.textureId, 0);
                GlUtil.checkNoGLES2Error("Attach texture to framebuffer");
                GLES20.glBindFramebuffer(36160, 0);
                return;
            default:
                throw AnonymousClass000.A0H(C003303x.A00(i, "Invalid pixel format: "));
        }
    }

    public int getFrameBufferId() {
        return this.frameBufferId;
    }

    public int getHeight() {
        return this.height;
    }

    public int getTextureId() {
        return this.textureId;
    }

    public int getWidth() {
        return this.width;
    }
}
